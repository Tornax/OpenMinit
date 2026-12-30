#!/usr/bin/env bash
# Builds build/OpenMinit.apk, which has no files of the game. The app asks for them the first time.
#
# On a computer it needs ANDROID_HOME with a platform and build tools, and ANDROID_NDK_HOME.
# On a phone with Termux: pkg install clang cmake ninja python openjdk-21 aapt2 d8 apksigner patchelf
# It is signed with the key in ANDROID_KEYSTORE, whose password is in ANDROID_KEYSTORE_PASSWORD. Without them it makes a key for tests.
set -e
cd "$(dirname "$0")/../.."
api=26
work=build/apk
libraries=$work/files/lib/arm64-v8a
: "${ANDROID_HOME:=$HOME/android-sdk}"
sdk=$(ls -d "$ANDROID_HOME"/platforms/android-*/android.jar | sort -V | tail -1)
tools=$(ls -d "$ANDROID_HOME"/build-tools/* 2> /dev/null | sort -V | tail -1)
[ -z "$tools" ] || PATH=$tools:$PATH

if [ -n "$TERMUX_VERSION" ]; then
	target=aarch64-linux-android$api
	cmake -S . -B build/android -G Ninja -DCMAKE_C_COMPILER_TARGET=$target -DCMAKE_CXX_COMPILER_TARGET=$target > /dev/null
	runtime=$PREFIX/lib/libc++_shared.so
	strip=llvm-strip
else
	: "${ANDROID_NDK_HOME:?has to be the folder of the NDK}"
	cmake -S . -B build/android -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_TOOLCHAIN_FILE="$ANDROID_NDK_HOME/build/cmake/android.toolchain.cmake" \
		-DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=android-$api -DANDROID_STL=c++_shared > /dev/null
	bin=$(echo "$ANDROID_NDK_HOME"/toolchains/llvm/prebuilt/*/bin)
	runtime=$bin/../sysroot/usr/lib/aarch64-linux-android/libc++_shared.so
	strip=$bin/llvm-strip
fi
ninja -C build/android minit

rm -rf "$work"
mkdir -p "$work/classes" "$libraries"
aapt2 compile --dir platform/android/res -o "$work/resources.zip"
aapt2 link -o "$work/unaligned.apk" -I "$sdk" --manifest platform/android/AndroidManifest.xml "$work/resources.zip"
javac -nowarn -source 11 -target 11 -classpath "$sdk" -d "$work/classes" platform/android/java/openminit/*.java 2>&1 | grep -v '^warning\|^Note\|^[0-9]* warning' || true
d8 --release --min-api $api --lib "$sdk" --output "$work/files" $(find "$work/classes" -name '*.class')
for library in "$(find build/android -name libminit.so)" "$runtime"; do
	"$strip" --strip-unneeded -o "$libraries/$(basename "$library")" "$library"
done
# The folders of Termux mean nothing to other apps
[ -z "$TERMUX_VERSION" ] || patchelf --remove-rpath "$libraries"/*.so
python3 - "$work" << 'END'
import sys
import zipfile
from pathlib import Path

work = Path(sys.argv[1])
with zipfile.ZipFile(work / "unaligned.apk", "a") as apk:
    for path in sorted(p for p in (work / "files").rglob("*") if p.is_file()):
        apk.write(path, path.relative_to(work / "files"), zipfile.ZIP_DEFLATED)
END
zipalign -f 4 "$work/unaligned.apk" "$work/aligned.apk"

if [ -z "$ANDROID_KEYSTORE" ]; then
	ANDROID_KEYSTORE=build/tests.keystore
	export ANDROID_KEYSTORE_PASSWORD=openminit
	[ -f "$ANDROID_KEYSTORE" ] || keytool -genkeypair -keystore "$ANDROID_KEYSTORE" -storepass "$ANDROID_KEYSTORE_PASSWORD" -alias tests \
		-keyalg RSA -keysize 2048 -validity 10000 -dname CN=OpenMinit 2> /dev/null
fi
apksigner sign --ks "$ANDROID_KEYSTORE" --ks-pass env:ANDROID_KEYSTORE_PASSWORD --v4-signing-enabled false --out build/OpenMinit.apk "$work/aligned.apk"
apksigner verify build/OpenMinit.apk
ls -la build/OpenMinit.apk
