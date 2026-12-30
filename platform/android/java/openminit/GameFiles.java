package openminit;

import android.content.ContentResolver;
import android.database.Cursor;
import android.net.Uri;
import android.provider.DocumentsContract;
import android.provider.DocumentsContract.Document;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.List;

/** The files of Minit, copied from a folder of the player to one of the app, where the engine can read them. */
final class GameFiles {
    interface Progress { void copied(int percent); }

    /** The folder is not a copy of the game, for a reason that the player can read. */
    static final class NotTheGame extends Exception {
        NotTheGame(String reason) { super(reason); }
    }

    private static final String DATA = "data.win", TEXTS = "minit_loc.csv", MUSIC = ".ogg";

    private static final class Source {
        final String name;
        final Uri place;
        final long size;

        Source(String name, Uri place, long size) {
            this.name = name;
            this.place = place;
            this.size = size;
        }
    }

    private final File folder;

    GameFiles(File parent) { folder = new File(parent, "game"); }

    String data() { return new File(folder, DATA).getPath(); }

    /** The data comes last, so it is only there when everything else is. */
    boolean areReady() { return new File(folder, DATA).exists(); }

    void copyFrom(ContentResolver resolver, Uri tree, Progress progress) throws IOException, NotTheGame {
        List<Source> sources = find(resolver, tree);
        long total = 0, copied = 0;
        for (Source source : sources) {
            total += source.size;
        }
        if (!folder.isDirectory() && !folder.mkdirs()) {
            throw new IOException(folder.getPath());
        }
        byte[] block = new byte[1 << 18];
        for (Source source : sources) {
            File draft = new File(folder, source.name + ".new"), place = new File(folder, source.name);
            try (InputStream input = resolver.openInputStream(source.place); OutputStream output = new FileOutputStream(draft)) {
                if (input == null) {
                    throw new IOException(source.name);
                }
                for (int count; (count = input.read(block)) > 0; ) {
                    output.write(block, 0, count);
                    copied += count;
                    progress.copied((int) Math.min(100, 100 * copied / Math.max(1, total)));
                }
            }
            if (!draft.renameTo(place)) {
                throw new IOException(source.name);
            }
        }
    }

    /** What the game needs from a folder, with its data at the end. */
    private static List<Source> find(ContentResolver resolver, Uri tree) throws IOException, NotTheGame {
        List<Source> found = new ArrayList<>();
        Source data = null;
        boolean hasTexts = false, hasMusic = false;
        Uri list = DocumentsContract.buildChildDocumentsUriUsingTree(tree, DocumentsContract.getTreeDocumentId(tree));
        String[] columns = { Document.COLUMN_DISPLAY_NAME, Document.COLUMN_DOCUMENT_ID, Document.COLUMN_SIZE };
        try (Cursor cursor = resolver.query(list, columns, null, null, null)) {
            while (cursor != null && cursor.moveToNext()) {
                String name = cursor.getString(0);
                Source source = new Source(name, DocumentsContract.buildDocumentUriUsingTree(tree, cursor.getString(1)), cursor.getLong(2));
                if (name.equals(DATA)) {
                    data = source;
                } else if (name.equals(TEXTS) || name.endsWith(MUSIC)) {
                    hasTexts |= name.equals(TEXTS);
                    hasMusic |= name.endsWith(MUSIC);
                    found.add(source);
                }
            }
        }
        if (data == null) {
            throw new NotTheGame(Words.NOT_THERE);
        }
        if (!hasTexts || !hasMusic) {
            throw new NotTheGame(Words.INCOMPLETE + (hasTexts ? "*" + MUSIC : TEXTS));
        }
        found.add(data);
        return found;
    }
}
