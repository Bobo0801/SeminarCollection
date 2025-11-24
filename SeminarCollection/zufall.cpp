#include "zufall.h"
#include <cstdlib>   // für std::rand()
#include <string>
#include <iostream>
#include <cmath>     // für std::pow()

// Erzeugt eine zufällige Zahl zwischen min und max (inklusive)
// Formel: min + (Zufallszahl % (max-min+1))
int zf::generiere_zufaellige_zahl(int min, int max)
{
    return min + (std::rand() % (max - min + 1));
}

// Ein kleines Ratespiel-Beispiel
// Der Spieler wird gefragt, ob er weiterspielen möchte
void zf::fatespiel()
{
    bool genug = false;      // Kontrollvariable für Schleifenende
    std::string antwort = "";    

    while (!genug)           // Solange der Spieler nicht fertig ist
    {
        std::cout << "Nochmal raten? (j/n): ";
        std::cin >> antwort;

        if (antwort == "j")
        {
            // TODO: Hier könnte ein Zufallszahl-Ratespiel implementiert werden
            std::cout << "Okay, das Spiel startet erneut!" << std::endl;
        }
        else if (antwort == "n")
        {
            std::cout << "Spiel beendet." << std::endl;
            genug = true;    // beendet die Schleife
        }
        else
        {
            std::cout << "Bitte nur 'j' oder 'n' eingeben." << std::endl;
        }
    }
}

// Gibt die Zahlenreihe 2^0 bis 2^7 aus
// Beispielausgabe: 1, 2, 4, 8, 16, ...
void zf::printZahlenreihe()
{

    for (size_t i = 0; i <= 7; i++)
    {
        std::cout << std::pow(2, i);

        if (i < 7) 
            std::cout << ", ";
    }

    std::cout << std::endl;
}
