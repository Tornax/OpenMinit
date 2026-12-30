package openminit;

import java.util.Locale;

/** What the app says, in the language of the phone when it is known. Capital letters are for the font of {@link PixelArt}. */
final class Words {
    private static final boolean SPANISH = Locale.getDefault().getLanguage().equals("es");

    static final String[] CONTROLS = SPANISH ? new String[] { "CRUCETA", "BOTÓN X", "BOTÓN C", "PAUSA", "AJUSTES" }
        : new String[] { "ARROWS", "X BUTTON", "C BUTTON", "PAUSE", "SETTINGS" };
    static final String DRAG = say("DRAG: ", "ARRASTRA: "), SIZE = say("SIZE", "TAMAÑO"), OPACITY = say("OPACITY", "OPACIDAD"),
        VIBRATION = say("VIBRATION", "VIBRACIÓN"), YES = say("YES", "SÍ"), NO = "NO", RESET = say("RESET", "RESTABLECER"), DONE = say("DONE", "LISTO");

    static final String QUIT = say("Quit", "Salir"), CHOOSE = say("Choose folder", "Elegir carpeta"),
        NEEDS_GAME = say("OpenMinit needs the files of your own copy of Minit.\n\nCopy its folder to this phone and choose it here. It is the one with data.win.",
            "OpenMinit necesita los archivos de tu propia copia de Minit.\n\nCopia su carpeta a este teléfono y elígela aquí. Es la que tiene data.win."),
        NOT_THERE = say("There is no data.win in that folder.", "En esa carpeta no hay ningún data.win."),
        INCOMPLETE = say("That folder does not have everything. This is missing: ", "En esa carpeta no está todo. Falta: "),
        COPYING = say("Copying Minit… ", "Copiando Minit… "),
        CANNOT_COPY = say("The files could not be copied: ", "No se pudieron copiar los archivos: "),
        NO_OPENGL = say("OpenGL ES 3 could not start.", "No se pudo iniciar OpenGL ES 3."),
        NO_DATA = say("data.win could not be read.", "No se pudo leer data.win."),
        LOST_GRAPHICS = say("The phone restarted its graphics. Open the game again.", "El teléfono reinició los gráficos. Abre el juego de nuevo.");

    private static String say(String english, String spanish) { return SPANISH ? spanish : english; }

    private Words() {}
}
