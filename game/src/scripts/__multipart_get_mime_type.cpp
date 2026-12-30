#include "minit/game.h"

namespace minit {

any __multipart_get_mime_type(any argument0) {
	if (argument0 == ".ez") {
		return "application/andrew-inset";
	} else if (argument0 == ".aw") {
		return "application/applixware";
	} else if (argument0 == ".atom") {
		return "application/atom+xml";
	} else if (argument0 == ".atomcat") {
		return "application/atomcat+xml";
	} else if (argument0 == ".atomsvc") {
		return "application/atomsvc+xml";
	} else if (argument0 == ".ccxml") {
		return "application/ccxml+xml";
	} else if (argument0 == ".cdmia") {
		return "application/cdmi-capability";
	} else if (argument0 == ".cdmic") {
		return "application/cdmi-container";
	} else if (argument0 == ".cdmid") {
		return "application/cdmi-domain";
	} else if (argument0 == ".cdmio") {
		return "application/cdmi-object";
	} else if (argument0 == ".cdmiq") {
		return "application/cdmi-queue";
	} else if (argument0 == ".cu") {
		return "application/cu-seeme";
	} else if (argument0 == ".davmount") {
		return "application/davmount+xml";
	} else if (argument0 == ".dbk") {
		return "application/docbook+xml";
	} else if (argument0 == ".dssc") {
		return "application/dssc+der";
	} else if (argument0 == ".xdssc") {
		return "application/dssc+xml";
	} else if (argument0 == ".ecma") {
		return "application/ecmascript";
	} else if (argument0 == ".emma") {
		return "application/emma+xml";
	} else if (argument0 == ".epub") {
		return "application/epub+zip";
	} else if (argument0 == ".exi") {
		return "application/exi";
	} else if (argument0 == ".pfr") {
		return "application/font-tdpfr";
	} else if (argument0 == ".gml") {
		return "application/gml+xml";
	} else if (argument0 == ".gpx") {
		return "application/gpx+xml";
	} else if (argument0 == ".gxf") {
		return "application/gxf";
	} else if (argument0 == ".stk") {
		return "application/hyperstudio";
	} else if (argument0 == ".ink" || argument0 == ".inkml") {
		return "application/inkml+xml";
	} else if (argument0 == ".ipfix") {
		return "application/ipfix";
	} else if (argument0 == ".jar") {
		return "application/java-archive";
	} else if (argument0 == ".ser") {
		return "application/java-serialized-object";
	} else if (argument0 == ".class") {
		return "application/java-vm";
	} else if (argument0 == ".js") {
		return "application/javascript";
	} else if (argument0 == ".json") {
		return "application/json";
	} else if (argument0 == ".jsonml") {
		return "application/jsonml+json";
	} else if (argument0 == ".lostxml") {
		return "application/lost+xml";
	} else if (argument0 == ".hqx") {
		return "application/mac-binhex40";
	} else if (argument0 == ".cpt") {
		return "application/mac-compactpro";
	} else if (argument0 == ".mads") {
		return "application/mads+xml";
	} else if (argument0 == ".mrc") {
		return "application/marc";
	} else if (argument0 == ".mrcx") {
		return "application/marcxml+xml";
	} else if (argument0 == ".ma" || argument0 == ".nb" || argument0 == ".mb") {
		return "application/mathematica";
	} else if (argument0 == ".mathml") {
		return "application/mathml+xml";
	} else if (argument0 == ".mbox") {
		return "application/mbox";
	} else if (argument0 == ".mscml") {
		return "application/mediaservercontrol+xml";
	} else if (argument0 == ".metalink") {
		return "application/metalink+xml";
	} else if (argument0 == ".meta4") {
		return "application/metalink4+xml";
	} else if (argument0 == ".mets") {
		return "application/mets+xml";
	} else if (argument0 == ".mods") {
		return "application/mods+xml";
	} else if (argument0 == ".m21" || argument0 == ".mp21") {
		return "application/mp21";
	} else if (argument0 == ".mp4s") {
		return "application/mp4";
	} else if (argument0 == ".doc" || argument0 == ".dot") {
		return "application/msword";
	} else if (argument0 == ".mxf") {
		return "application/mxf";
	} else if (argument0 == ".bin" || argument0 == ".dms" || argument0 == ".lrf" || argument0 == ".mar" || argument0 == ".so" || argument0 == ".dist" || argument0 == ".distz" || argument0 == ".pkg" || argument0 == ".bpk" || argument0 == ".dump" || argument0 == ".elc" || argument0 == ".deploy") {
		return "application/octet-stream";
	} else if (argument0 == ".oda") {
		return "application/oda";
	} else if (argument0 == ".opf") {
		return "application/oebps-package+xml";
	} else if (argument0 == ".ogx") {
		return "application/ogg";
	} else if (argument0 == ".omdoc") {
		return "application/omdoc+xml";
	} else if (argument0 == ".onetoc" || argument0 == ".onetoc2" || argument0 == ".onetmp" || argument0 == ".onepkg") {
		return "application/onenote";
	} else if (argument0 == ".oxps") {
		return "application/oxps";
	} else if (argument0 == ".xer") {
		return "application/patch-ops-error+xml";
	} else if (argument0 == ".pdf") {
		return "application/pdf";
	} else if (argument0 == ".pgp") {
		return "application/pgp-encrypted";
	} else if (argument0 == ".asc" || argument0 == ".sig") {
		return "application/pgp-signature";
	} else if (argument0 == ".prf") {
		return "application/pics-rules";
	} else if (argument0 == ".p10") {
		return "application/pkcs10";
	} else if (argument0 == ".p7m" || argument0 == ".p7c") {
		return "application/pkcs7-mime";
	} else if (argument0 == ".p7s") {
		return "application/pkcs7-signature";
	} else if (argument0 == ".p8") {
		return "application/pkcs8";
	} else if (argument0 == ".ac") {
		return "application/pkix-attr-cert";
	} else if (argument0 == ".cer") {
		return "application/pkix-cert";
	} else if (argument0 == ".crl") {
		return "application/pkix-crl";
	} else if (argument0 == ".pkipath") {
		return "application/pkix-pkipath";
	} else if (argument0 == ".pki") {
		return "application/pkixcmp";
	} else if (argument0 == ".pls") {
		return "application/pls+xml";
	} else if (argument0 == ".ai" || argument0 == ".eps" || argument0 == ".ps") {
		return "application/postscript";
	} else if (argument0 == ".cww") {
		return "application/prs.cww";
	} else if (argument0 == ".pskcxml") {
		return "application/pskc+xml";
	} else if (argument0 == ".rdf") {
		return "application/rdf+xml";
	} else if (argument0 == ".rif") {
		return "application/reginfo+xml";
	} else if (argument0 == ".rnc") {
		return "application/relax-ng-compact-syntax";
	} else if (argument0 == ".rl") {
		return "application/resource-lists+xml";
	} else if (argument0 == ".rld") {
		return "application/resource-lists-diff+xml";
	} else if (argument0 == ".rs") {
		return "application/rls-services+xml";
	} else if (argument0 == ".gbr") {
		return "application/rpki-ghostbusters";
	} else if (argument0 == ".mft") {
		return "application/rpki-manifest";
	} else if (argument0 == ".roa") {
		return "application/rpki-roa";
	} else if (argument0 == ".rsd") {
		return "application/rsd+xml";
	} else if (argument0 == ".rss") {
		return "application/rss+xml";
	} else if (argument0 == ".rtf") {
		return "application/rtf";
	} else if (argument0 == ".sbml") {
		return "application/sbml+xml";
	} else if (argument0 == ".scq") {
		return "application/scvp-cv-request";
	} else if (argument0 == ".scs") {
		return "application/scvp-cv-response";
	} else if (argument0 == ".spq") {
		return "application/scvp-vp-request";
	} else if (argument0 == ".spp") {
		return "application/scvp-vp-response";
	} else if (argument0 == ".sdp") {
		return "application/sdp";
	} else if (argument0 == ".setpay") {
		return "application/set-payment-initiation";
	} else if (argument0 == ".setreg") {
		return "application/set-registration-initiation";
	} else if (argument0 == ".shf") {
		return "application/shf+xml";
	} else if (argument0 == ".smi" || argument0 == ".smil") {
		return "application/smil+xml";
	} else if (argument0 == ".rq") {
		return "application/sparql-query";
	} else if (argument0 == ".srx") {
		return "application/sparql-results+xml";
	} else if (argument0 == ".gram") {
		return "application/srgs";
	} else if (argument0 == ".grxml") {
		return "application/srgs+xml";
	} else if (argument0 == ".sru") {
		return "application/sru+xml";
	} else if (argument0 == ".ssdl") {
		return "application/ssdl+xml";
	} else if (argument0 == ".ssml") {
		return "application/ssml+xml";
	} else if (argument0 == ".tei" || argument0 == ".teicorpus") {
		return "application/tei+xml";
	} else if (argument0 == ".tfi") {
		return "application/thraud+xml";
	} else if (argument0 == ".tsd") {
		return "application/timestamped-data";
	} else if (argument0 == ".plb") {
		return "application/vnd.3gpp.pic-bw-large";
	} else if (argument0 == ".psb") {
		return "application/vnd.3gpp.pic-bw-small";
	} else if (argument0 == ".pvb") {
		return "application/vnd.3gpp.pic-bw-var";
	} else if (argument0 == ".tcap") {
		return "application/vnd.3gpp2.tcap";
	} else if (argument0 == ".pwn") {
		return "application/vnd.3m.post-it-notes";
	} else if (argument0 == ".aso") {
		return "application/vnd.accpac.simply.aso";
	} else if (argument0 == ".imp") {
		return "application/vnd.accpac.simply.imp";
	} else if (argument0 == ".acu") {
		return "application/vnd.acucobol";
	} else if (argument0 == ".atc" || argument0 == ".acutc") {
		return "application/vnd.acucorp";
	} else if (argument0 == ".air") {
		return "application/vnd.adobe.air-application-installer-package+zip";
	} else if (argument0 == ".fcdt") {
		return "application/vnd.adobe.formscentral.fcdt";
	} else if (argument0 == ".fxp" || argument0 == ".fxpl") {
		return "application/vnd.adobe.fxp";
	} else if (argument0 == ".xdp") {
		return "application/vnd.adobe.xdp+xml";
	} else if (argument0 == ".xfdf") {
		return "application/vnd.adobe.xfdf";
	} else if (argument0 == ".ahead") {
		return "application/vnd.ahead.space";
	} else if (argument0 == ".azf") {
		return "application/vnd.airzip.filesecure.azf";
	} else if (argument0 == ".azs") {
		return "application/vnd.airzip.filesecure.azs";
	} else if (argument0 == ".azw") {
		return "application/vnd.amazon.ebook";
	} else if (argument0 == ".acc") {
		return "application/vnd.americandynamics.acc";
	} else if (argument0 == ".ami") {
		return "application/vnd.amiga.ami";
	} else if (argument0 == ".apk") {
		return "application/vnd.android.package-archive";
	} else if (argument0 == ".cii") {
		return "application/vnd.anser-web-certificate-issue-initiation";
	} else if (argument0 == ".fti") {
		return "application/vnd.anser-web-funds-transfer-initiation";
	} else if (argument0 == ".atx") {
		return "application/vnd.antix.game-component";
	} else if (argument0 == ".mpkg") {
		return "application/vnd.apple.installer+xml";
	} else if (argument0 == ".m3u8") {
		return "application/vnd.apple.mpegurl";
	} else if (argument0 == ".swi") {
		return "application/vnd.aristanetworks.swi";
	} else if (argument0 == ".iota") {
		return "application/vnd.astraea-software.iota";
	} else if (argument0 == ".aep") {
		return "application/vnd.audiograph";
	} else if (argument0 == ".mpm") {
		return "application/vnd.blueice.multipass";
	} else if (argument0 == ".bmi") {
		return "application/vnd.bmi";
	} else if (argument0 == ".rep") {
		return "application/vnd.businessobjects";
	} else if (argument0 == ".cdxml") {
		return "application/vnd.chemdraw+xml";
	} else if (argument0 == ".mmd") {
		return "application/vnd.chipnuts.karaoke-mmd";
	} else if (argument0 == ".cdy") {
		return "application/vnd.cinderella";
	} else if (argument0 == ".cla") {
		return "application/vnd.claymore";
	} else if (argument0 == ".rp9") {
		return "application/vnd.cloanto.rp9";
	} else if (argument0 == ".c4g" || argument0 == ".c4d" || argument0 == ".c4f" || argument0 == ".c4p" || argument0 == ".c4u") {
		return "application/vnd.clonk.c4group";
	} else if (argument0 == ".c11amc") {
		return "application/vnd.cluetrust.cartomobile-config";
	} else if (argument0 == ".c11amz") {
		return "application/vnd.cluetrust.cartomobile-config-pkg";
	} else if (argument0 == ".csp") {
		return "application/vnd.commonspace";
	} else if (argument0 == ".cdbcmsg") {
		return "application/vnd.contact.cmsg";
	} else if (argument0 == ".cmc") {
		return "application/vnd.cosmocaller";
	} else if (argument0 == ".clkx") {
		return "application/vnd.crick.clicker";
	} else if (argument0 == ".clkk") {
		return "application/vnd.crick.clicker.keyboard";
	} else if (argument0 == ".clkp") {
		return "application/vnd.crick.clicker.palette";
	} else if (argument0 == ".clkt") {
		return "application/vnd.crick.clicker.template";
	} else if (argument0 == ".clkw") {
		return "application/vnd.crick.clicker.wordbank";
	} else if (argument0 == ".wbs") {
		return "application/vnd.criticaltools.wbs+xml";
	} else if (argument0 == ".pml") {
		return "application/vnd.ctc-posml";
	} else if (argument0 == ".ppd") {
		return "application/vnd.cups-ppd";
	} else if (argument0 == ".car") {
		return "application/vnd.curl.car";
	} else if (argument0 == ".pcurl") {
		return "application/vnd.curl.pcurl";
	} else if (argument0 == ".dart") {
		return "application/vnd.dart";
	} else if (argument0 == ".rdz") {
		return "application/vnd.data-vision.rdz";
	} else if (argument0 == ".uvf" || argument0 == ".uvvf" || argument0 == ".uvd" || argument0 == ".uvvd") {
		return "application/vnd.dece.data";
	} else if (argument0 == ".uvt" || argument0 == ".uvvt") {
		return "application/vnd.dece.ttml+xml";
	} else if (argument0 == ".uvx" || argument0 == ".uvvx") {
		return "application/vnd.dece.unspecified";
	} else if (argument0 == ".uvz" || argument0 == ".uvvz") {
		return "application/vnd.dece.zip";
	} else if (argument0 == ".fe_launch") {
		return "application/vnd.denovo.fcselayout-link";
	} else if (argument0 == ".dna") {
		return "application/vnd.dna";
	} else if (argument0 == ".mlp") {
		return "application/vnd.dolby.mlp";
	} else if (argument0 == ".dpg") {
		return "application/vnd.dpgraph";
	} else if (argument0 == ".dfac") {
		return "application/vnd.dreamfactory";
	} else if (argument0 == ".kpxx") {
		return "application/vnd.ds-keypoint";
	} else if (argument0 == ".ait") {
		return "application/vnd.dvb.ait";
	} else if (argument0 == ".svc") {
		return "application/vnd.dvb.service";
	} else if (argument0 == ".geo") {
		return "application/vnd.dynageo";
	} else if (argument0 == ".mag") {
		return "application/vnd.ecowin.chart";
	} else if (argument0 == ".nml") {
		return "application/vnd.enliven";
	} else if (argument0 == ".esf") {
		return "application/vnd.epson.esf";
	} else if (argument0 == ".msf") {
		return "application/vnd.epson.msf";
	} else if (argument0 == ".qam") {
		return "application/vnd.epson.quickanime";
	} else if (argument0 == ".slt") {
		return "application/vnd.epson.salt";
	} else if (argument0 == ".ssf") {
		return "application/vnd.epson.ssf";
	} else if (argument0 == ".es3" || argument0 == ".et3") {
		return "application/vnd.eszigno3+xml";
	} else if (argument0 == ".ez2") {
		return "application/vnd.ezpix-album";
	} else if (argument0 == ".ez3") {
		return "application/vnd.ezpix-package";
	} else if (argument0 == ".fdf") {
		return "application/vnd.fdf";
	} else if (argument0 == ".mseed") {
		return "application/vnd.fdsn.mseed";
	} else if (argument0 == ".seed" || argument0 == ".dataless") {
		return "application/vnd.fdsn.seed";
	} else if (argument0 == ".gph") {
		return "application/vnd.flographit";
	} else if (argument0 == ".ftc") {
		return "application/vnd.fluxtime.clip";
	} else if (argument0 == ".fm" || argument0 == ".frame" || argument0 == ".maker" || argument0 == ".book") {
		return "application/vnd.framemaker";
	} else if (argument0 == ".fnc") {
		return "application/vnd.frogans.fnc";
	} else if (argument0 == ".ltf") {
		return "application/vnd.frogans.ltf";
	} else if (argument0 == ".fsc") {
		return "application/vnd.fsc.weblaunch";
	} else if (argument0 == ".oas") {
		return "application/vnd.fujitsu.oasys";
	} else if (argument0 == ".oa2") {
		return "application/vnd.fujitsu.oasys2";
	} else if (argument0 == ".oa3") {
		return "application/vnd.fujitsu.oasys3";
	} else if (argument0 == ".fg5") {
		return "application/vnd.fujitsu.oasysgp";
	} else if (argument0 == ".bh2") {
		return "application/vnd.fujitsu.oasysprs";
	} else if (argument0 == ".ddd") {
		return "application/vnd.fujixerox.ddd";
	} else if (argument0 == ".xdw") {
		return "application/vnd.fujixerox.docuworks";
	} else if (argument0 == ".xbd") {
		return "application/vnd.fujixerox.docuworks.binder";
	} else if (argument0 == ".fzs") {
		return "application/vnd.fuzzysheet";
	} else if (argument0 == ".txd") {
		return "application/vnd.genomatix.tuxedo";
	} else if (argument0 == ".ggb") {
		return "application/vnd.geogebra.file";
	} else if (argument0 == ".ggt") {
		return "application/vnd.geogebra.tool";
	} else if (argument0 == ".gex" || argument0 == ".gre") {
		return "application/vnd.geometry-explorer";
	} else if (argument0 == ".gxt") {
		return "application/vnd.geonext";
	} else if (argument0 == ".g2w") {
		return "application/vnd.geoplan";
	} else if (argument0 == ".g3w") {
		return "application/vnd.geospace";
	} else if (argument0 == ".gmx") {
		return "application/vnd.gmx";
	} else if (argument0 == ".kml") {
		return "application/vnd.google-earth.kml+xml";
	} else if (argument0 == ".kmz") {
		return "application/vnd.google-earth.kmz";
	} else if (argument0 == ".gqf" || argument0 == ".gqs") {
		return "application/vnd.grafeq";
	} else if (argument0 == ".gac") {
		return "application/vnd.groove-account";
	} else if (argument0 == ".ghf") {
		return "application/vnd.groove-help";
	} else if (argument0 == ".gim") {
		return "application/vnd.groove-identity-message";
	} else if (argument0 == ".grv") {
		return "application/vnd.groove-injector";
	} else if (argument0 == ".gtm") {
		return "application/vnd.groove-tool-message";
	} else if (argument0 == ".tpl") {
		return "application/vnd.groove-tool-template";
	} else if (argument0 == ".vcg") {
		return "application/vnd.groove-vcard";
	} else if (argument0 == ".hal") {
		return "application/vnd.hal+xml";
	} else if (argument0 == ".zmm") {
		return "application/vnd.handheld-entertainment+xml";
	} else if (argument0 == ".hbci") {
		return "application/vnd.hbci";
	} else if (argument0 == ".les") {
		return "application/vnd.hhe.lesson-player";
	} else if (argument0 == ".hpgl") {
		return "application/vnd.hp-hpgl";
	} else if (argument0 == ".hpid") {
		return "application/vnd.hp-hpid";
	} else if (argument0 == ".hps") {
		return "application/vnd.hp-hps";
	} else if (argument0 == ".jlt") {
		return "application/vnd.hp-jlyt";
	} else if (argument0 == ".pcl") {
		return "application/vnd.hp-pcl";
	} else if (argument0 == ".pclxl") {
		return "application/vnd.hp-pclxl";
	} else if (argument0 == ".sfd-hdstx") {
		return "application/vnd.hydrostatix.sof-data";
	} else if (argument0 == ".mpy") {
		return "application/vnd.ibm.minipay";
	} else if (argument0 == ".afp" || argument0 == ".listafp" || argument0 == ".list3820") {
		return "application/vnd.ibm.modcap";
	} else if (argument0 == ".irm") {
		return "application/vnd.ibm.rights-management";
	} else if (argument0 == ".sc") {
		return "application/vnd.ibm.secure-container";
	} else if (argument0 == ".icc" || argument0 == ".icm") {
		return "application/vnd.iccprofile";
	} else if (argument0 == ".igl") {
		return "application/vnd.igloader";
	} else if (argument0 == ".ivp") {
		return "application/vnd.immervision-ivp";
	} else if (argument0 == ".ivu") {
		return "application/vnd.immervision-ivu";
	} else if (argument0 == ".igm") {
		return "application/vnd.insors.igm";
	} else if (argument0 == ".xpw" || argument0 == ".xpx") {
		return "application/vnd.intercon.formnet";
	} else if (argument0 == ".i2g") {
		return "application/vnd.intergeo";
	} else if (argument0 == ".qbo") {
		return "application/vnd.intu.qbo";
	} else if (argument0 == ".qfx") {
		return "application/vnd.intu.qfx";
	} else if (argument0 == ".rcprofile") {
		return "application/vnd.ipunplugged.rcprofile";
	} else if (argument0 == ".irp") {
		return "application/vnd.irepository.package+xml";
	} else if (argument0 == ".xpr") {
		return "application/vnd.is-xpr";
	} else if (argument0 == ".fcs") {
		return "application/vnd.isac.fcs";
	} else if (argument0 == ".jam") {
		return "application/vnd.jam";
	} else if (argument0 == ".rms") {
		return "application/vnd.jcp.javame.midlet-rms";
	} else if (argument0 == ".jisp") {
		return "application/vnd.jisp";
	} else if (argument0 == ".joda") {
		return "application/vnd.joost.joda-archive";
	} else if (argument0 == ".ktz" || argument0 == ".ktr") {
		return "application/vnd.kahootz";
	} else if (argument0 == ".karbon") {
		return "application/vnd.kde.karbon";
	} else if (argument0 == ".chrt") {
		return "application/vnd.kde.kchart";
	} else if (argument0 == ".kfo") {
		return "application/vnd.kde.kformula";
	} else if (argument0 == ".flw") {
		return "application/vnd.kde.kivio";
	} else if (argument0 == ".kon") {
		return "application/vnd.kde.kontour";
	} else if (argument0 == ".kpr" || argument0 == ".kpt") {
		return "application/vnd.kde.kpresenter";
	} else if (argument0 == ".ksp") {
		return "application/vnd.kde.kspread";
	} else if (argument0 == ".kwd" || argument0 == ".kwt") {
		return "application/vnd.kde.kword";
	} else if (argument0 == ".htke") {
		return "application/vnd.kenameaapp";
	} else if (argument0 == ".kia") {
		return "application/vnd.kidspiration";
	} else if (argument0 == ".kne" || argument0 == ".knp") {
		return "application/vnd.kinar";
	} else if (argument0 == ".skp" || argument0 == ".skd" || argument0 == ".skt" || argument0 == ".skm") {
		return "application/vnd.koan";
	} else if (argument0 == ".sse") {
		return "application/vnd.kodak-descriptor";
	} else if (argument0 == ".lasxml") {
		return "application/vnd.las.las+xml";
	} else if (argument0 == ".lbd") {
		return "application/vnd.llamagraphics.life-balance.desktop";
	} else if (argument0 == ".lbe") {
		return "application/vnd.llamagraphics.life-balance.exchange+xml";
	} else if (argument0 == ".123") {
		return "application/vnd.lotus-1-2-3";
	} else if (argument0 == ".apr") {
		return "application/vnd.lotus-approach";
	} else if (argument0 == ".pre") {
		return "application/vnd.lotus-freelance";
	} else if (argument0 == ".nsf") {
		return "application/vnd.lotus-notes";
	} else if (argument0 == ".org") {
		return "application/vnd.lotus-organizer";
	} else if (argument0 == ".scm") {
		return "application/vnd.lotus-screencam";
	} else if (argument0 == ".lwp") {
		return "application/vnd.lotus-wordpro";
	} else if (argument0 == ".portpkg") {
		return "application/vnd.macports.portpkg";
	} else if (argument0 == ".mcd") {
		return "application/vnd.mcd";
	} else if (argument0 == ".mc1") {
		return "application/vnd.medcalcdata";
	} else if (argument0 == ".cdkey") {
		return "application/vnd.mediastation.cdkey";
	} else if (argument0 == ".mwf") {
		return "application/vnd.mfer";
	} else if (argument0 == ".mfm") {
		return "application/vnd.mfmp";
	} else if (argument0 == ".flo") {
		return "application/vnd.micrografx.flo";
	} else if (argument0 == ".igx") {
		return "application/vnd.micrografx.igx";
	} else if (argument0 == ".mif") {
		return "application/vnd.mif";
	} else if (argument0 == ".daf") {
		return "application/vnd.mobius.daf";
	} else if (argument0 == ".dis") {
		return "application/vnd.mobius.dis";
	} else if (argument0 == ".mbk") {
		return "application/vnd.mobius.mbk";
	} else if (argument0 == ".mqy") {
		return "application/vnd.mobius.mqy";
	} else if (argument0 == ".msl") {
		return "application/vnd.mobius.msl";
	} else if (argument0 == ".plc") {
		return "application/vnd.mobius.plc";
	} else if (argument0 == ".txf") {
		return "application/vnd.mobius.txf";
	} else if (argument0 == ".mpn") {
		return "application/vnd.mophun.application";
	} else if (argument0 == ".mpc") {
		return "application/vnd.mophun.certificate";
	} else if (argument0 == ".xul") {
		return "application/vnd.mozilla.xul+xml";
	} else if (argument0 == ".cil") {
		return "application/vnd.ms-artgalry";
	} else if (argument0 == ".cab") {
		return "application/vnd.ms-cab-compressed";
	} else if (argument0 == ".xls" || argument0 == ".xlm" || argument0 == ".xla" || argument0 == ".xlc" || argument0 == ".xlt" || argument0 == ".xlw") {
		return "application/vnd.ms-excel";
	} else if (argument0 == ".xlam") {
		return "application/vnd.ms-excel.addin.macroenabled.12";
	} else if (argument0 == ".xlsb") {
		return "application/vnd.ms-excel.sheet.binary.macroenabled.12";
	} else if (argument0 == ".xlsm") {
		return "application/vnd.ms-excel.sheet.macroenabled.12";
	} else if (argument0 == ".xltm") {
		return "application/vnd.ms-excel.template.macroenabled.12";
	} else if (argument0 == ".eot") {
		return "application/vnd.ms-fontobject";
	} else if (argument0 == ".chm") {
		return "application/vnd.ms-htmlhelp";
	} else if (argument0 == ".ims") {
		return "application/vnd.ms-ims";
	} else if (argument0 == ".lrm") {
		return "application/vnd.ms-lrm";
	} else if (argument0 == ".thmx") {
		return "application/vnd.ms-officetheme";
	} else if (argument0 == ".cat") {
		return "application/vnd.ms-pki.seccat";
	} else if (argument0 == ".stl") {
		return "application/vnd.ms-pki.stl";
	} else if (argument0 == ".ppt" || argument0 == ".pps" || argument0 == ".pot") {
		return "application/vnd.ms-powerpoint";
	} else if (argument0 == ".ppam") {
		return "application/vnd.ms-powerpoint.addin.macroenabled.12";
	} else if (argument0 == ".pptm") {
		return "application/vnd.ms-powerpoint.presentation.macroenabled.12";
	} else if (argument0 == ".sldm") {
		return "application/vnd.ms-powerpoint.slide.macroenabled.12";
	} else if (argument0 == ".ppsm") {
		return "application/vnd.ms-powerpoint.slideshow.macroenabled.12";
	} else if (argument0 == ".potm") {
		return "application/vnd.ms-powerpoint.template.macroenabled.12";
	} else if (argument0 == ".mpp" || argument0 == ".mpt") {
		return "application/vnd.ms-project";
	} else if (argument0 == ".docm") {
		return "application/vnd.ms-word.document.macroenabled.12";
	} else if (argument0 == ".dotm") {
		return "application/vnd.ms-word.template.macroenabled.12";
	} else if (argument0 == ".wps" || argument0 == ".wks" || argument0 == ".wcm" || argument0 == ".wdb") {
		return "application/vnd.ms-works";
	} else if (argument0 == ".wpl") {
		return "application/vnd.ms-wpl";
	} else if (argument0 == ".xps") {
		return "application/vnd.ms-xpsdocument";
	} else if (argument0 == ".mseq") {
		return "application/vnd.mseq";
	} else if (argument0 == ".mus") {
		return "application/vnd.musician";
	} else if (argument0 == ".msty") {
		return "application/vnd.muvee.style";
	} else if (argument0 == ".taglet") {
		return "application/vnd.mynfc";
	} else if (argument0 == ".nlu") {
		return "application/vnd.neurolanguage.nlu";
	} else if (argument0 == ".ntf" || argument0 == ".nitf") {
		return "application/vnd.nitf";
	} else if (argument0 == ".nnd") {
		return "application/vnd.noblenet-directory";
	} else if (argument0 == ".nns") {
		return "application/vnd.noblenet-sealer";
	} else if (argument0 == ".nnw") {
		return "application/vnd.noblenet-web";
	} else if (argument0 == ".ngdat") {
		return "application/vnd.nokia.n-gage.data";
	} else if (argument0 == ".n-gage") {
		return "application/vnd.nokia.n-gage.symbian.install";
	} else if (argument0 == ".rpst") {
		return "application/vnd.nokia.radio-preset";
	} else if (argument0 == ".rpss") {
		return "application/vnd.nokia.radio-presets";
	} else if (argument0 == ".edm") {
		return "application/vnd.novadigm.edm";
	} else if (argument0 == ".edx") {
		return "application/vnd.novadigm.edx";
	} else if (argument0 == ".ext") {
		return "application/vnd.novadigm.ext";
	} else if (argument0 == ".odc") {
		return "application/vnd.oasis.opendocument.chart";
	} else if (argument0 == ".otc") {
		return "application/vnd.oasis.opendocument.chart-template";
	} else if (argument0 == ".odb") {
		return "application/vnd.oasis.opendocument.database";
	} else if (argument0 == ".odf") {
		return "application/vnd.oasis.opendocument.formula";
	} else if (argument0 == ".odft") {
		return "application/vnd.oasis.opendocument.formula-template";
	} else if (argument0 == ".odg") {
		return "application/vnd.oasis.opendocument.graphics";
	} else if (argument0 == ".otg") {
		return "application/vnd.oasis.opendocument.graphics-template";
	} else if (argument0 == ".odi") {
		return "application/vnd.oasis.opendocument.image";
	} else if (argument0 == ".oti") {
		return "application/vnd.oasis.opendocument.image-template";
	} else if (argument0 == ".odp") {
		return "application/vnd.oasis.opendocument.presentation";
	} else if (argument0 == ".otp") {
		return "application/vnd.oasis.opendocument.presentation-template";
	} else if (argument0 == ".ods") {
		return "application/vnd.oasis.opendocument.spreadsheet";
	} else if (argument0 == ".ots") {
		return "application/vnd.oasis.opendocument.spreadsheet-template";
	} else if (argument0 == ".odt") {
		return "application/vnd.oasis.opendocument.text";
	} else if (argument0 == ".odm") {
		return "application/vnd.oasis.opendocument.text-master";
	} else if (argument0 == ".ott") {
		return "application/vnd.oasis.opendocument.text-template";
	} else if (argument0 == ".oth") {
		return "application/vnd.oasis.opendocument.text-web";
	} else if (argument0 == ".xo") {
		return "application/vnd.olpc-sugar";
	} else if (argument0 == ".dd2") {
		return "application/vnd.oma.dd2+xml";
	} else if (argument0 == ".oxt") {
		return "application/vnd.openofficeorg.extension";
	} else if (argument0 == ".pptx") {
		return "application/vnd.openxmlformats-officedocument.presentationml.presentation";
	} else if (argument0 == ".sldx") {
		return "application/vnd.openxmlformats-officedocument.presentationml.slide";
	} else if (argument0 == ".ppsx") {
		return "application/vnd.openxmlformats-officedocument.presentationml.slideshow";
	} else if (argument0 == ".potx") {
		return "application/vnd.openxmlformats-officedocument.presentationml.template";
	} else if (argument0 == ".xlsx") {
		return "application/vnd.openxmlformats-officedocument.spreadsheetml.sheet";
	} else if (argument0 == ".xltx") {
		return "application/vnd.openxmlformats-officedocument.spreadsheetml.template";
	} else if (argument0 == ".docx") {
		return "application/vnd.openxmlformats-officedocument.wordprocessingml.document";
	} else if (argument0 == ".dotx") {
		return "application/vnd.openxmlformats-officedocument.wordprocessingml.template";
	} else if (argument0 == ".mgp") {
		return "application/vnd.osgeo.mapguide.package";
	} else if (argument0 == ".dp") {
		return "application/vnd.osgi.dp";
	} else if (argument0 == ".esa") {
		return "application/vnd.osgi.subsystem";
	} else if (argument0 == ".pdb" || argument0 == ".pqa" || argument0 == ".oprc") {
		return "application/vnd.palm";
	} else if (argument0 == ".paw") {
		return "application/vnd.pawaafile";
	} else if (argument0 == ".str") {
		return "application/vnd.pg.format";
	} else if (argument0 == ".ei6") {
		return "application/vnd.pg.osasli";
	} else if (argument0 == ".efif") {
		return "application/vnd.picsel";
	} else if (argument0 == ".wg") {
		return "application/vnd.pmi.widget";
	} else if (argument0 == ".plf") {
		return "application/vnd.pocketlearn";
	} else if (argument0 == ".pbd") {
		return "application/vnd.powerbuilder6";
	} else if (argument0 == ".box") {
		return "application/vnd.previewsystems.box";
	} else if (argument0 == ".mgz") {
		return "application/vnd.proteus.magazine";
	} else if (argument0 == ".qps") {
		return "application/vnd.publishare-delta-tree";
	} else if (argument0 == ".ptid") {
		return "application/vnd.pvi.ptid1";
	} else if (argument0 == ".qxd" || argument0 == ".qxt" || argument0 == ".qwd" || argument0 == ".qwt" || argument0 == ".qxl" || argument0 == ".qxb") {
		return "application/vnd.quark.quarkxpress";
	} else if (argument0 == ".bed") {
		return "application/vnd.realvnc.bed";
	} else if (argument0 == ".mxl") {
		return "application/vnd.recordare.musicxml";
	} else if (argument0 == ".musicxml") {
		return "application/vnd.recordare.musicxml+xml";
	} else if (argument0 == ".cryptonote") {
		return "application/vnd.rig.cryptonote";
	} else if (argument0 == ".cod") {
		return "application/vnd.rim.cod";
	} else if (argument0 == ".rm") {
		return "application/vnd.rn-realmedia";
	} else if (argument0 == ".rmvb") {
		return "application/vnd.rn-realmedia-vbr";
	} else if (argument0 == ".link66") {
		return "application/vnd.route66.link66+xml";
	} else if (argument0 == ".st") {
		return "application/vnd.sailingtracker.track";
	} else if (argument0 == ".see") {
		return "application/vnd.seemail";
	} else if (argument0 == ".sema") {
		return "application/vnd.sema";
	} else if (argument0 == ".semd") {
		return "application/vnd.semd";
	} else if (argument0 == ".semf") {
		return "application/vnd.semf";
	} else if (argument0 == ".ifm") {
		return "application/vnd.shana.informed.formdata";
	} else if (argument0 == ".itp") {
		return "application/vnd.shana.informed.formtemplate";
	} else if (argument0 == ".iif") {
		return "application/vnd.shana.informed.interchange";
	} else if (argument0 == ".ipk") {
		return "application/vnd.shana.informed.package";
	} else if (argument0 == ".twd" || argument0 == ".twds") {
		return "application/vnd.simtech-mindmapper";
	} else if (argument0 == ".mmf") {
		return "application/vnd.smaf";
	} else if (argument0 == ".teacher") {
		return "application/vnd.smart.teacher";
	} else if (argument0 == ".sdkm" || argument0 == ".sdkd") {
		return "application/vnd.solent.sdkm+xml";
	} else if (argument0 == ".dxp") {
		return "application/vnd.spotfire.dxp";
	} else if (argument0 == ".sfs") {
		return "application/vnd.spotfire.sfs";
	} else if (argument0 == ".sdc") {
		return "application/vnd.stardivision.calc";
	} else if (argument0 == ".sda") {
		return "application/vnd.stardivision.draw";
	} else if (argument0 == ".sdd") {
		return "application/vnd.stardivision.impress";
	} else if (argument0 == ".smf") {
		return "application/vnd.stardivision.math";
	} else if (argument0 == ".sdw" || argument0 == ".vor") {
		return "application/vnd.stardivision.writer";
	} else if (argument0 == ".sgl") {
		return "application/vnd.stardivision.writer-global";
	} else if (argument0 == ".smzip") {
		return "application/vnd.stepmania.package";
	} else if (argument0 == ".sm") {
		return "application/vnd.stepmania.stepchart";
	} else if (argument0 == ".sxc") {
		return "application/vnd.sun.xml.calc";
	} else if (argument0 == ".stc") {
		return "application/vnd.sun.xml.calc.template";
	} else if (argument0 == ".sxd") {
		return "application/vnd.sun.xml.draw";
	} else if (argument0 == ".std") {
		return "application/vnd.sun.xml.draw.template";
	} else if (argument0 == ".sxi") {
		return "application/vnd.sun.xml.impress";
	} else if (argument0 == ".sti") {
		return "application/vnd.sun.xml.impress.template";
	} else if (argument0 == ".sxm") {
		return "application/vnd.sun.xml.math";
	} else if (argument0 == ".sxw") {
		return "application/vnd.sun.xml.writer";
	} else if (argument0 == ".sxg") {
		return "application/vnd.sun.xml.writer.global";
	} else if (argument0 == ".stw") {
		return "application/vnd.sun.xml.writer.template";
	} else if (argument0 == ".sus" || argument0 == ".susp") {
		return "application/vnd.sus-calendar";
	} else if (argument0 == ".svd") {
		return "application/vnd.svd";
	} else if (argument0 == ".sis" || argument0 == ".sisx") {
		return "application/vnd.symbian.install";
	} else if (argument0 == ".xsm") {
		return "application/vnd.syncml+xml";
	} else if (argument0 == ".bdm") {
		return "application/vnd.syncml.dm+wbxml";
	} else if (argument0 == ".xdm") {
		return "application/vnd.syncml.dm+xml";
	} else if (argument0 == ".tao") {
		return "application/vnd.tao.intent-module-archive";
	} else if (argument0 == ".pcap" || argument0 == ".cap" || argument0 == ".dmp") {
		return "application/vnd.tcpdump.pcap";
	} else if (argument0 == ".tmo") {
		return "application/vnd.tmobile-livetv";
	} else if (argument0 == ".tpt") {
		return "application/vnd.trid.tpt";
	} else if (argument0 == ".mxs") {
		return "application/vnd.triscape.mxs";
	} else if (argument0 == ".tra") {
		return "application/vnd.trueapp";
	} else if (argument0 == ".ufd" || argument0 == ".ufdl") {
		return "application/vnd.ufdl";
	} else if (argument0 == ".utz") {
		return "application/vnd.uiq.theme";
	} else if (argument0 == ".umj") {
		return "application/vnd.umajin";
	} else if (argument0 == ".unityweb") {
		return "application/vnd.unity";
	} else if (argument0 == ".uoml") {
		return "application/vnd.uoml+xml";
	} else if (argument0 == ".vcx") {
		return "application/vnd.vcx";
	} else if (argument0 == ".vsd" || argument0 == ".vst" || argument0 == ".vss" || argument0 == ".vsw") {
		return "application/vnd.visio";
	} else if (argument0 == ".vis") {
		return "application/vnd.visionary";
	} else if (argument0 == ".vsf") {
		return "application/vnd.vsf";
	} else if (argument0 == ".wbxml") {
		return "application/vnd.wap.wbxml";
	} else if (argument0 == ".wmlc") {
		return "application/vnd.wap.wmlc";
	} else if (argument0 == ".wmlsc") {
		return "application/vnd.wap.wmlscriptc";
	} else if (argument0 == ".wtb") {
		return "application/vnd.webturbo";
	} else if (argument0 == ".nbp") {
		return "application/vnd.wolfram.player";
	} else if (argument0 == ".wpd") {
		return "application/vnd.wordperfect";
	} else if (argument0 == ".wqd") {
		return "application/vnd.wqd";
	} else if (argument0 == ".stf") {
		return "application/vnd.wt.stf";
	} else if (argument0 == ".xar") {
		return "application/vnd.xara";
	} else if (argument0 == ".xfdl") {
		return "application/vnd.xfdl";
	} else if (argument0 == ".hvd") {
		return "application/vnd.yamaha.hv-dic";
	} else if (argument0 == ".hvs") {
		return "application/vnd.yamaha.hv-script";
	} else if (argument0 == ".hvp") {
		return "application/vnd.yamaha.hv-voice";
	} else if (argument0 == ".osf") {
		return "application/vnd.yamaha.openscoreformat";
	} else if (argument0 == ".osfpvg") {
		return "application/vnd.yamaha.openscoreformat.osfpvg+xml";
	} else if (argument0 == ".saf") {
		return "application/vnd.yamaha.smaf-audio";
	} else if (argument0 == ".spf") {
		return "application/vnd.yamaha.smaf-phrase";
	} else if (argument0 == ".cmp") {
		return "application/vnd.yellowriver-custom-menu";
	} else if (argument0 == ".zir" || argument0 == ".zirz") {
		return "application/vnd.zul";
	} else if (argument0 == ".zaz") {
		return "application/vnd.zzazz.deck+xml";
	} else if (argument0 == ".vxml") {
		return "application/voicexml+xml";
	} else if (argument0 == ".wgt") {
		return "application/widget";
	} else if (argument0 == ".hlp") {
		return "application/winhlp";
	} else if (argument0 == ".wsdl") {
		return "application/wsdl+xml";
	} else if (argument0 == ".wspolicy") {
		return "application/wspolicy+xml";
	} else if (argument0 == ".7z") {
		return "application/x-7z-compressed";
	} else if (argument0 == ".abw") {
		return "application/x-abiword";
	} else if (argument0 == ".ace") {
		return "application/x-ace-compressed";
	} else if (argument0 == ".dmg") {
		return "application/x-apple-diskimage";
	} else if (argument0 == ".aab" || argument0 == ".x32" || argument0 == ".u32" || argument0 == ".vox") {
		return "application/x-authorware-bin";
	} else if (argument0 == ".aam") {
		return "application/x-authorware-map";
	} else if (argument0 == ".aas") {
		return "application/x-authorware-seg";
	} else if (argument0 == ".bcpio") {
		return "application/x-bcpio";
	} else if (argument0 == ".torrent") {
		return "application/x-bittorrent";
	} else if (argument0 == ".blb" || argument0 == ".blorb") {
		return "application/x-blorb";
	} else if (argument0 == ".bz") {
		return "application/x-bzip";
	} else if (argument0 == ".bz2" || argument0 == ".boz") {
		return "application/x-bzip2";
	} else if (argument0 == ".cbr" || argument0 == ".cba" || argument0 == ".cbt" || argument0 == ".cbz" || argument0 == ".cb7") {
		return "application/x-cbr";
	} else if (argument0 == ".vcd") {
		return "application/x-cdlink";
	} else if (argument0 == ".cfs") {
		return "application/x-cfs-compressed";
	} else if (argument0 == ".chat") {
		return "application/x-chat";
	} else if (argument0 == ".pgn") {
		return "application/x-chess-pgn";
	} else if (argument0 == ".nsc") {
		return "application/x-conference";
	} else if (argument0 == ".cpio") {
		return "application/x-cpio";
	} else if (argument0 == ".csh") {
		return "application/x-csh";
	} else if (argument0 == ".deb" || argument0 == ".udeb") {
		return "application/x-debian-package";
	} else if (argument0 == ".dgc") {
		return "application/x-dgc-compressed";
	} else if (argument0 == ".dir" || argument0 == ".dcr" || argument0 == ".dxr" || argument0 == ".cst" || argument0 == ".cct" || argument0 == ".cxt" || argument0 == ".w3d" || argument0 == ".fgd" || argument0 == ".swa") {
		return "application/x-director";
	} else if (argument0 == ".wad") {
		return "application/x-doom";
	} else if (argument0 == ".ncx") {
		return "application/x-dtbncx+xml";
	} else if (argument0 == ".dtb") {
		return "application/x-dtbook+xml";
	} else if (argument0 == ".res") {
		return "application/x-dtbresource+xml";
	} else if (argument0 == ".dvi") {
		return "application/x-dvi";
	} else if (argument0 == ".evy") {
		return "application/x-envoy";
	} else if (argument0 == ".eva") {
		return "application/x-eva";
	} else if (argument0 == ".bdf") {
		return "application/x-font-bdf";
	} else if (argument0 == ".gsf") {
		return "application/x-font-ghostscript";
	} else if (argument0 == ".psf") {
		return "application/x-font-linux-psf";
	} else if (argument0 == ".otf") {
		return "application/x-font-otf";
	} else if (argument0 == ".pcf") {
		return "application/x-font-pcf";
	} else if (argument0 == ".snf") {
		return "application/x-font-snf";
	} else if (argument0 == ".ttf" || argument0 == ".ttc") {
		return "application/x-font-ttf";
	} else if (argument0 == ".pfa" || argument0 == ".pfb" || argument0 == ".pfm" || argument0 == ".afm") {
		return "application/x-font-type1";
	} else if (argument0 == ".woff") {
		return "application/font-woff";
	} else if (argument0 == ".arc") {
		return "application/x-freearc";
	} else if (argument0 == ".spl") {
		return "application/x-futuresplash";
	} else if (argument0 == ".gca") {
		return "application/x-gca-compressed";
	} else if (argument0 == ".ulx") {
		return "application/x-glulx";
	} else if (argument0 == ".gnumeric") {
		return "application/x-gnumeric";
	} else if (argument0 == ".gramps") {
		return "application/x-gramps-xml";
	} else if (argument0 == ".gtar") {
		return "application/x-gtar";
	} else if (argument0 == ".hdf") {
		return "application/x-hdf";
	} else if (argument0 == ".install") {
		return "application/x-install-instructions";
	} else if (argument0 == ".iso") {
		return "application/x-iso9660-image";
	} else if (argument0 == ".jnlp") {
		return "application/x-java-jnlp-file";
	} else if (argument0 == ".latex") {
		return "application/x-latex";
	} else if (argument0 == ".lzh" || argument0 == ".lha") {
		return "application/x-lzh-compressed";
	} else if (argument0 == ".mie") {
		return "application/x-mie";
	} else if (argument0 == ".prc" || argument0 == ".mobi") {
		return "application/x-mobipocket-ebook";
	} else if (argument0 == ".application") {
		return "application/x-ms-application";
	} else if (argument0 == ".lnk") {
		return "application/x-ms-shortcut";
	} else if (argument0 == ".wmd") {
		return "application/x-ms-wmd";
	} else if (argument0 == ".wmz") {
		return "application/x-ms-wmz";
	} else if (argument0 == ".xbap") {
		return "application/x-ms-xbap";
	} else if (argument0 == ".mdb") {
		return "application/x-msaccess";
	} else if (argument0 == ".obd") {
		return "application/x-msbinder";
	} else if (argument0 == ".crd") {
		return "application/x-mscardfile";
	} else if (argument0 == ".clp") {
		return "application/x-msclip";
	} else if (argument0 == ".exe" || argument0 == ".dll" || argument0 == ".com" || argument0 == ".bat" || argument0 == ".msi") {
		return "application/x-msdownload";
	} else if (argument0 == ".mvb" || argument0 == ".m13" || argument0 == ".m14") {
		return "application/x-msmediaview";
	} else if (argument0 == ".wmf" || argument0 == ".emf" || argument0 == ".emz") {
		return "application/x-msmetafile";
	} else if (argument0 == ".mny") {
		return "application/x-msmoney";
	} else if (argument0 == ".pub") {
		return "application/x-mspublisher";
	} else if (argument0 == ".scd") {
		return "application/x-msschedule";
	} else if (argument0 == ".trm") {
		return "application/x-msterminal";
	} else if (argument0 == ".wri") {
		return "application/x-mswrite";
	} else if (argument0 == ".nc" || argument0 == ".cdf") {
		return "application/x-netcdf";
	} else if (argument0 == ".nzb") {
		return "application/x-nzb";
	} else if (argument0 == ".p12" || argument0 == ".pfx") {
		return "application/x-pkcs12";
	} else if (argument0 == ".p7b" || argument0 == ".spc") {
		return "application/x-pkcs7-certificates";
	} else if (argument0 == ".p7r") {
		return "application/x-pkcs7-certreqresp";
	} else if (argument0 == ".rar") {
		return "application/x-rar-compressed";
	} else if (argument0 == ".ris") {
		return "application/x-research-info-systems";
	} else if (argument0 == ".sh") {
		return "application/x-sh";
	} else if (argument0 == ".shar") {
		return "application/x-shar";
	} else if (argument0 == ".swf") {
		return "application/x-shockwave-flash";
	} else if (argument0 == ".xap") {
		return "application/x-silverlight-app";
	} else if (argument0 == ".sql") {
		return "application/x-sql";
	} else if (argument0 == ".sit") {
		return "application/x-stuffit";
	} else if (argument0 == ".sitx") {
		return "application/x-stuffitx";
	} else if (argument0 == ".srt") {
		return "application/x-subrip";
	} else if (argument0 == ".sv4cpio") {
		return "application/x-sv4cpio";
	} else if (argument0 == ".sv4crc") {
		return "application/x-sv4crc";
	} else if (argument0 == ".t3") {
		return "application/x-t3vm-image";
	} else if (argument0 == ".gam") {
		return "application/x-tads";
	} else if (argument0 == ".tar") {
		return "application/x-tar";
	} else if (argument0 == ".tcl") {
		return "application/x-tcl";
	} else if (argument0 == ".tex") {
		return "application/x-tex";
	} else if (argument0 == ".tfm") {
		return "application/x-tex-tfm";
	} else if (argument0 == ".texinfo" || argument0 == ".texi") {
		return "application/x-texinfo";
	} else if (argument0 == ".obj") {
		return "application/x-tgif";
	} else if (argument0 == ".ustar") {
		return "application/x-ustar";
	} else if (argument0 == ".src") {
		return "application/x-wais-source";
	} else if (argument0 == ".der" || argument0 == ".crt") {
		return "application/x-x509-ca-cert";
	} else if (argument0 == ".fig") {
		return "application/x-xfig";
	} else if (argument0 == ".xlf") {
		return "application/x-xliff+xml";
	} else if (argument0 == ".xpi") {
		return "application/x-xpinstall";
	} else if (argument0 == ".xz") {
		return "application/x-xz";
	} else if (argument0 == ".z1" || argument0 == ".z2" || argument0 == ".z3" || argument0 == ".z4" || argument0 == ".z5" || argument0 == ".z6" || argument0 == ".z7" || argument0 == ".z8") {
		return "application/x-zmachine";
	} else if (argument0 == ".xaml") {
		return "application/xaml+xml";
	} else if (argument0 == ".xdf") {
		return "application/xcap-diff+xml";
	} else if (argument0 == ".xenc") {
		return "application/xenc+xml";
	} else if (argument0 == ".xhtml" || argument0 == ".xht") {
		return "application/xhtml+xml";
	} else if (argument0 == ".xml" || argument0 == ".xsl") {
		return "application/xml";
	} else if (argument0 == ".dtd") {
		return "application/xml-dtd";
	} else if (argument0 == ".xop") {
		return "application/xop+xml";
	} else if (argument0 == ".xpl") {
		return "application/xproc+xml";
	} else if (argument0 == ".xslt") {
		return "application/xslt+xml";
	} else if (argument0 == ".xspf") {
		return "application/xspf+xml";
	} else if (argument0 == ".mxml" || argument0 == ".xhvml" || argument0 == ".xvml" || argument0 == ".xvm") {
		return "application/xv+xml";
	} else if (argument0 == ".yang") {
		return "application/yang";
	} else if (argument0 == ".yin") {
		return "application/yin+xml";
	} else if (argument0 == ".zip") {
		return "application/zip";
	} else if (argument0 == ".adp") {
		return "audio/adpcm";
	} else if (argument0 == ".au" || argument0 == ".snd") {
		return "audio/basic";
	} else if (argument0 == ".mid" || argument0 == ".midi" || argument0 == ".kar" || argument0 == ".rmi") {
		return "audio/midi";
	} else if (argument0 == ".mp4a") {
		return "audio/mp4";
	} else if (argument0 == ".mpga" || argument0 == ".mp2" || argument0 == ".mp2a" || argument0 == ".mp3" || argument0 == ".m2a" || argument0 == ".m3a") {
		return "audio/mpeg";
	} else if (argument0 == ".oga" || argument0 == ".ogg" || argument0 == ".spx") {
		return "audio/ogg";
	} else if (argument0 == ".s3m") {
		return "audio/s3m";
	} else if (argument0 == ".sil") {
		return "audio/silk";
	} else if (argument0 == ".uva" || argument0 == ".uvva") {
		return "audio/vnd.dece.audio";
	} else if (argument0 == ".eol") {
		return "audio/vnd.digital-winds";
	} else if (argument0 == ".dra") {
		return "audio/vnd.dra";
	} else if (argument0 == ".dts") {
		return "audio/vnd.dts";
	} else if (argument0 == ".dtshd") {
		return "audio/vnd.dts.hd";
	} else if (argument0 == ".lvp") {
		return "audio/vnd.lucent.voice";
	} else if (argument0 == ".pya") {
		return "audio/vnd.ms-playready.media.pya";
	} else if (argument0 == ".ecelp4800") {
		return "audio/vnd.nuera.ecelp4800";
	} else if (argument0 == ".ecelp7470") {
		return "audio/vnd.nuera.ecelp7470";
	} else if (argument0 == ".ecelp9600") {
		return "audio/vnd.nuera.ecelp9600";
	} else if (argument0 == ".rip") {
		return "audio/vnd.rip";
	} else if (argument0 == ".weba") {
		return "audio/webm";
	} else if (argument0 == ".aac") {
		return "audio/x-aac";
	} else if (argument0 == ".aif" || argument0 == ".aiff" || argument0 == ".aifc") {
		return "audio/x-aiff";
	} else if (argument0 == ".caf") {
		return "audio/x-caf";
	} else if (argument0 == ".flac") {
		return "audio/x-flac";
	} else if (argument0 == ".mka") {
		return "audio/x-matroska";
	} else if (argument0 == ".m3u") {
		return "audio/x-mpegurl";
	} else if (argument0 == ".wax") {
		return "audio/x-ms-wax";
	} else if (argument0 == ".wma") {
		return "audio/x-ms-wma";
	} else if (argument0 == ".ram" || argument0 == ".ra") {
		return "audio/x-pn-realaudio";
	} else if (argument0 == ".rmp") {
		return "audio/x-pn-realaudio-plugin";
	} else if (argument0 == ".wav") {
		return "audio/x-wav";
	} else if (argument0 == ".xm") {
		return "audio/xm";
	} else if (argument0 == ".cdx") {
		return "chemical/x-cdx";
	} else if (argument0 == ".cif") {
		return "chemical/x-cif";
	} else if (argument0 == ".cmdf") {
		return "chemical/x-cmdf";
	} else if (argument0 == ".cml") {
		return "chemical/x-cml";
	} else if (argument0 == ".csml") {
		return "chemical/x-csml";
	} else if (argument0 == ".xyz") {
		return "chemical/x-xyz";
	} else if (argument0 == ".bmp") {
		return "image/bmp";
	} else if (argument0 == ".cgm") {
		return "image/cgm";
	} else if (argument0 == ".g3") {
		return "image/g3fax";
	} else if (argument0 == ".gif") {
		return "image/gif";
	} else if (argument0 == ".ief") {
		return "image/ief";
	} else if (argument0 == ".jpeg" || argument0 == ".jpg" || argument0 == ".jpe") {
		return "image/jpeg";
	} else if (argument0 == ".ktx") {
		return "image/ktx";
	} else if (argument0 == ".png") {
		return "image/png";
	} else if (argument0 == ".btif") {
		return "image/prs.btif";
	} else if (argument0 == ".sgi") {
		return "image/sgi";
	} else if (argument0 == ".svg" || argument0 == ".svgz") {
		return "image/svg+xml";
	} else if (argument0 == ".tiff" || argument0 == ".tif") {
		return "image/tiff";
	} else if (argument0 == ".psd") {
		return "image/vnd.adobe.photoshop";
	} else if (argument0 == ".uvi" || argument0 == ".uvvi" || argument0 == ".uvg" || argument0 == ".uvvg") {
		return "image/vnd.dece.graphic";
	} else if (argument0 == ".sub") {
		return "image/vnd.dvb.subtitle";
	} else if (argument0 == ".djvu" || argument0 == ".djv") {
		return "image/vnd.djvu";
	} else if (argument0 == ".dwg") {
		return "image/vnd.dwg";
	} else if (argument0 == ".dxf") {
		return "image/vnd.dxf";
	} else if (argument0 == ".fbs") {
		return "image/vnd.fastbidsheet";
	} else if (argument0 == ".fpx") {
		return "image/vnd.fpx";
	} else if (argument0 == ".fst") {
		return "image/vnd.fst";
	} else if (argument0 == ".mmr") {
		return "image/vnd.fujixerox.edmics-mmr";
	} else if (argument0 == ".rlc") {
		return "image/vnd.fujixerox.edmics-rlc";
	} else if (argument0 == ".mdi") {
		return "image/vnd.ms-modi";
	} else if (argument0 == ".wdp") {
		return "image/vnd.ms-photo";
	} else if (argument0 == ".npx") {
		return "image/vnd.net-fpx";
	} else if (argument0 == ".wbmp") {
		return "image/vnd.wap.wbmp";
	} else if (argument0 == ".xif") {
		return "image/vnd.xiff";
	} else if (argument0 == ".webp") {
		return "image/webp";
	} else if (argument0 == ".3ds") {
		return "image/x-3ds";
	} else if (argument0 == ".ras") {
		return "image/x-cmu-raster";
	} else if (argument0 == ".cmx") {
		return "image/x-cmx";
	} else if (argument0 == ".fh" || argument0 == ".fhc" || argument0 == ".fh4" || argument0 == ".fh5" || argument0 == ".fh7") {
		return "image/x-freehand";
	} else if (argument0 == ".ico") {
		return "image/x-icon";
	} else if (argument0 == ".sid") {
		return "image/x-mrsid-image";
	} else if (argument0 == ".pcx") {
		return "image/x-pcx";
	} else if (argument0 == ".pic" || argument0 == ".pct") {
		return "image/x-pict";
	} else if (argument0 == ".pnm") {
		return "image/x-portable-anymap";
	} else if (argument0 == ".pbm") {
		return "image/x-portable-bitmap";
	} else if (argument0 == ".pgm") {
		return "image/x-portable-graymap";
	} else if (argument0 == ".ppm") {
		return "image/x-portable-pixmap";
	} else if (argument0 == ".rgb") {
		return "image/x-rgb";
	} else if (argument0 == ".tga") {
		return "image/x-tga";
	} else if (argument0 == ".xbm") {
		return "image/x-xbitmap";
	} else if (argument0 == ".xpm") {
		return "image/x-xpixmap";
	} else if (argument0 == ".xwd") {
		return "image/x-xwindowdump";
	} else if (argument0 == ".eml" || argument0 == ".mime") {
		return "message/rfc822";
	} else if (argument0 == ".igs" || argument0 == ".iges") {
		return "model/iges";
	} else if (argument0 == ".msh" || argument0 == ".mesh" || argument0 == ".silo") {
		return "model/mesh";
	} else if (argument0 == ".dae") {
		return "model/vnd.collada+xml";
	} else if (argument0 == ".dwf") {
		return "model/vnd.dwf";
	} else if (argument0 == ".gdl") {
		return "model/vnd.gdl";
	} else if (argument0 == ".gtw") {
		return "model/vnd.gtw";
	} else if (argument0 == ".mts") {
		return "model/vnd.mts";
	} else if (argument0 == ".vtu") {
		return "model/vnd.vtu";
	} else if (argument0 == ".wrl" || argument0 == ".vrml") {
		return "model/vrml";
	} else if (argument0 == ".x3db" || argument0 == ".x3dbz") {
		return "model/x3d+binary";
	} else if (argument0 == ".x3dv" || argument0 == ".x3dvz") {
		return "model/x3d+vrml";
	} else if (argument0 == ".x3d" || argument0 == ".x3dz") {
		return "model/x3d+xml";
	} else if (argument0 == ".appcache") {
		return "text/cache-manifest";
	} else if (argument0 == ".ics" || argument0 == ".ifb") {
		return "text/calendar";
	} else if (argument0 == ".css") {
		return "text/css";
	} else if (argument0 == ".csv") {
		return "text/csv";
	} else if (argument0 == ".html" || argument0 == ".htm") {
		return "text/html";
	} else if (argument0 == ".n3") {
		return "text/n3";
	} else if (argument0 == ".txt" || argument0 == ".text" || argument0 == ".conf" || argument0 == ".def" || argument0 == ".list" || argument0 == ".log" || argument0 == ".in") {
		return "text/plain";
	} else if (argument0 == ".dsc") {
		return "text/prs.lines.tag";
	} else if (argument0 == ".rtx") {
		return "text/richtext";
	} else if (argument0 == ".sgml" || argument0 == ".sgm") {
		return "text/sgml";
	} else if (argument0 == ".tsv") {
		return "text/tab-separated-values";
	} else if (argument0 == ".t" || argument0 == ".tr" || argument0 == ".roff" || argument0 == ".man" || argument0 == ".me" || argument0 == ".ms") {
		return "text/troff";
	} else if (argument0 == ".ttl") {
		return "text/turtle";
	} else if (argument0 == ".uri" || argument0 == ".uris" || argument0 == ".urls") {
		return "text/uri-list";
	} else if (argument0 == ".vcard") {
		return "text/vcard";
	} else if (argument0 == ".curl") {
		return "text/vnd.curl";
	} else if (argument0 == ".dcurl") {
		return "text/vnd.curl.dcurl";
	} else if (argument0 == ".scurl") {
		return "text/vnd.curl.scurl";
	} else if (argument0 == ".mcurl") {
		return "text/vnd.curl.mcurl";
	} else if (argument0 == ".fly") {
		return "text/vnd.fly";
	} else if (argument0 == ".flx") {
		return "text/vnd.fmi.flexstor";
	} else if (argument0 == ".gv") {
		return "text/vnd.graphviz";
	} else if (argument0 == ".3dml") {
		return "text/vnd.in3d.3dml";
	} else if (argument0 == ".spot") {
		return "text/vnd.in3d.spot";
	} else if (argument0 == ".jad") {
		return "text/vnd.sun.j2me.app-descriptor";
	} else if (argument0 == ".wml") {
		return "text/vnd.wap.wml";
	} else if (argument0 == ".wmls") {
		return "text/vnd.wap.wmlscript";
	} else if (argument0 == ".s" || argument0 == ".asm") {
		return "text/x-asm";
	} else if (argument0 == ".c" || argument0 == ".cc" || argument0 == ".cxx" || argument0 == ".cpp" || argument0 == ".h" || argument0 == ".hh" || argument0 == ".dic") {
		return "text/x-c";
	} else if (argument0 == ".f" || argument0 == ".for" || argument0 == ".f77" || argument0 == ".f90") {
		return "text/x-fortran";
	} else if (argument0 == ".java") {
		return "text/x-java-source";
	} else if (argument0 == ".opml") {
		return "text/x-opml";
	} else if (argument0 == ".p" || argument0 == ".pas") {
		return "text/x-pascal";
	} else if (argument0 == ".nfo") {
		return "text/x-nfo";
	} else if (argument0 == ".etx") {
		return "text/x-setext";
	} else if (argument0 == ".sfv") {
		return "text/x-sfv";
	} else if (argument0 == ".uu") {
		return "text/x-uuencode";
	} else if (argument0 == ".vcs") {
		return "text/x-vcalendar";
	} else if (argument0 == ".vcf") {
		return "text/x-vcard";
	} else if (argument0 == ".3gp") {
		return "video/3gpp";
	} else if (argument0 == ".3g2") {
		return "video/3gpp2";
	} else if (argument0 == ".h261") {
		return "video/h261";
	} else if (argument0 == ".h263") {
		return "video/h263";
	} else if (argument0 == ".h264") {
		return "video/h264";
	} else if (argument0 == ".jpgv") {
		return "video/jpeg";
	} else if (argument0 == ".jpm" || argument0 == ".jpgm") {
		return "video/jpm";
	} else if (argument0 == ".mj2" || argument0 == ".mjp2") {
		return "video/mj2";
	} else if (argument0 == ".mp4" || argument0 == ".mp4v" || argument0 == ".mpg4") {
		return "video/mp4";
	} else if (argument0 == ".mpeg" || argument0 == ".mpg" || argument0 == ".mpe" || argument0 == ".m1v" || argument0 == ".m2v") {
		return "video/mpeg";
	} else if (argument0 == ".ogv") {
		return "video/ogg";
	} else if (argument0 == ".qt" || argument0 == ".mov") {
		return "video/quicktime";
	} else if (argument0 == ".uvh" || argument0 == ".uvvh") {
		return "video/vnd.dece.hd";
	} else if (argument0 == ".uvm" || argument0 == ".uvvm") {
		return "video/vnd.dece.mobile";
	} else if (argument0 == ".uvp" || argument0 == ".uvvp") {
		return "video/vnd.dece.pd";
	} else if (argument0 == ".uvs" || argument0 == ".uvvs") {
		return "video/vnd.dece.sd";
	} else if (argument0 == ".uvv" || argument0 == ".uvvv") {
		return "video/vnd.dece.video";
	} else if (argument0 == ".dvb") {
		return "video/vnd.dvb.file";
	} else if (argument0 == ".fvt") {
		return "video/vnd.fvt";
	} else if (argument0 == ".mxu" || argument0 == ".m4u") {
		return "video/vnd.mpegurl";
	} else if (argument0 == ".pyv") {
		return "video/vnd.ms-playready.media.pyv";
	} else if (argument0 == ".uvu" || argument0 == ".uvvu") {
		return "video/vnd.uvvu.mp4";
	} else if (argument0 == ".viv") {
		return "video/vnd.vivo";
	} else if (argument0 == ".webm") {
		return "video/webm";
	} else if (argument0 == ".f4v") {
		return "video/x-f4v";
	} else if (argument0 == ".fli") {
		return "video/x-fli";
	} else if (argument0 == ".flv") {
		return "video/x-flv";
	} else if (argument0 == ".m4v") {
		return "video/x-m4v";
	} else if (argument0 == ".mkv" || argument0 == ".mk3d" || argument0 == ".mks") {
		return "video/x-matroska";
	} else if (argument0 == ".mng") {
		return "video/x-mng";
	} else if (argument0 == ".asf" || argument0 == ".asx") {
		return "video/x-ms-asf";
	} else if (argument0 == ".vob") {
		return "video/x-ms-vob";
	} else if (argument0 == ".wm") {
		return "video/x-ms-wm";
	} else if (argument0 == ".wmv") {
		return "video/x-ms-wmv";
	} else if (argument0 == ".wmx") {
		return "video/x-ms-wmx";
	} else if (argument0 == ".wvx") {
		return "video/x-ms-wvx";
	} else if (argument0 == ".avi") {
		return "video/x-msvideo";
	} else if (argument0 == ".movie") {
		return "video/x-sgi-movie";
	} else if (argument0 == ".smv") {
		return "video/x-smv";
	} else if (argument0 == ".ice") {
		return "x-conference/x-cooltalk";
	} else {
		return "application/octet-stream";
	}
	return 0.0;
}

}  // namespace minit
