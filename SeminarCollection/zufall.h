#pragma once
// Header-Guard: verhindert Mehrfacheinbindungen dieser Datei

namespace zf {

    // -------------------------------------------------------------------------
    // erzeugt eine zufällige Ganzzahl im Bereich [min, max]
    //
    // Parameter:
    //   min – kleinster möglicher Wert
    //   max – größter möglicher Wert
    //
    // Rückgabewert:
    //   zufällige Zahl zwischen min und max (inklusive)
    // -------------------------------------------------------------------------
    int generiere_zufaellige_zahl(int min, int max);


    // -------------------------------------------------------------------------
    // Kleines interaktives Ratespiel:
    // Der Benutzer wird gefragt, ob er erneut raten möchte.
    // Die eigentliche Spiellogik kann in der .cpp-Datei erweitert werden.
    // -------------------------------------------------------------------------
    void fatespiel();


    // -------------------------------------------------------------------------
    // Gibt die Zahlenreihe 2^0 bis 2^n (aktuell bis 2^7) auf die Konsole aus.
    //
    // Beispielausgabe:
    //   1, 2, 4, 8, 16, 32, 64, 128
    // -------------------------------------------------------------------------
    void printZahlenreihe();

}
