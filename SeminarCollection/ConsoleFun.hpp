#pragma once   // Verhindert, dass diese Header-Datei mehrfach eingebunden wird

#include <iostream>
#include <string>
#include <cmath>
#include <thread>
#include <chrono>
#include <algorithm> // für std::reverse
#include <cstring>   // für std::memset

// Hilfsfunktionen für Konsoleneingaben
namespace consoleHelpers {
    // Template-Funktion für Benutzereingaben:
    // Gibt eine Nachricht aus und liest einen Wert vom Typ T von std::cin ein
    template<typename T>
    T m_input(const std::string &msg) {
        T ret;
        std::cout << msg << std::endl;
        std::cin >> ret;
        return ret;
    }
}

// Deklarationen von Funktionen in verschiedenen Namespaces
namespace console3d {
    // Rotiert einen "Donut" (Torus) in ASCII-Grafik in der Konsole
    void rotate_donut_3D();
}

namespace console2d {
    // Zeichnet einen Fortschrittsbalken in der Konsole
    void progressBar();
}

namespace consoleGames {
    // Prüft, ob ein String ein Palindrom ist und gibt das Ergebnis aus
    void isPalindrome(const std::string& word);

    // Klassisches FizzBuzz-Spiel bis zu einer gegebenen Länge
    void fizzBuzz(int length);
}

// Beispiel für Funktionsüberladung
namespace func_overloading {
    // Überladene Version: nimmt ein double
    void foo(double n) {
        std::cout << "foo(double n)" << std::endl;
    }

    // Überladene Version: nimmt ein int
    void foo(int n) {
        std::cout << "foo(int n)" << std::endl;
    }
}

// Implementierung der 3D-Donut-Funktion
void console3d::rotate_donut_3D() {
    //https://learncplusplus.org/ascii-art-fun-code-spinning-donut-in-3d-text-form-in-c/
    float A = 0, B = 0;                 // Rotationswinkel um zwei Achsen
    const int width = 80, height = 22;  // Breite und Höhe des Ausgabefensters
    char b[1760];                       // Buffer für Zeichen (Bildschirm)
    float z[1760];                      // Z-Puffer (Tiefe)

    std::cout << "\x1b[2J"; // Terminal mit ANSI-Escape-Code einmalig löschen

    while (true) {  // Endlosschleife: Donut rotiert permanent
        // Bildschirm-Buffer mit Leerzeichen füllen
        std::memset(b, ' ', 1760);
        // Z-Puffer mit Nullen füllen (naheste Punkte bestimmen)
        std::memset(z, 0, sizeof(z));

        // j: Winkel um den Torus herum (Kreis)
        for (float j = 0; j < 6.28f; j += 0.07f) {
            // i: Winkel für den Querschnitt des Torus (donut innerer Kreis)
            for (float i = 0; i < 6.28f; i += 0.02f) {
                // Viele trigonometrische Hilfsvariablen:
                float c = std::sin(i);
                float d = std::cos(j);
                float e = std::sin(A);
                float f = std::sin(j);
                float g = std::cos(A);
                float h = d + 2.0f;               // Verschiebung in X-Richtung
                float D = 1.0f / (c * h * e + f * g + 5.0f); // Perspektive / Tiefe
                float l = std::cos(i);
                float m = std::cos(B);
                float n = std::sin(B);
                float t = c * h * g - f * e;

                // 3D -> 2D Projektion (Berechnung der Bildschirmkoordinaten)
                int x = int(width / 2 + 30.0f * D * (l * h * m - t * n));
                int y = int(height / 2 + 15.0f * D * (l * h * n + t * m));
                int o = x + width * y; // Index im 1D-Buffer
                // Berechnung der Helligkeit für die Schattierung
                int N = int(8.0f * ((f * e - c * d * g) * m - c * d * e - f * g - l * d * n));

                // Prüfen, ob Punkt im Bildbereich liegt und näher ist als bisher
                if (y >= 0 && y < height && x >= 0 && x < width && D > z[o]) {
                    z[o] = D; // Z-Puffer aktualisieren
                    const char* shades = ".,-~:;=!*#$@"; // Zeichen für Helligkeit
                    // std::max(N, 0) verhindert negative Indizes
                    b[o] = shades[std::max(N, 0)];
                }
            }
        }

        // Cursor an den Anfang der Konsole setzen
        std::cout << "\x1b[H" << std::flush;

        // Den gesamten Buffer zeilenweise ausgeben
        for (int k = 0; k < width * height; ++k) {
            if (k % width) 
                std::cout << b[k]; // Zeichen ausgeben
            else 
                std::cout << '\n'; // Neue Zeile
        }

        // Winkel geringfügig erhöhen -> Rotationseffekt
        A += 0.04f;
        B += 0.02f;
    }
}

// Zeichnet einen Fortschrittsbalken, der sich langsam füllt
// und die Ausgabe an derselben Stelle aktualisiert
void console2d::progressBar() {
    // Bildschirm löschen und Cursor auf Position (0,0) setzen
    std::cout << "\033[2J\033[H";
    std::cout << "Progress: [" << std::flush;

    const int total = 50; // Anzahl der Segmente des Balkens
    for (int i = 0; i <= total; ++i) {
        int percent = (i * 100) / total; // Prozentzahl berechnen

        // Balken zeichen
        for (int j = 0; j < total; ++j) {
            if (j < i) {
                // Cursor nach rechts verschieben, um an der richtigen Stelle zu schreiben
                std::string ret = "\033[" + std::to_string(12 + i) + "G";
                std::cout << ret << '#';  // Gefülltes Segment
            }
            else
                std::cout << ' ';         // Leeres Segment
        }

        // Prozentzahl anzeigen
        std::cout << "] " << percent << "%" << std::flush;

        // Kurze Pause, damit man die Animation sieht
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }

    std::cout << "\nDone!\n";
}

// Prüft, ob ein Wort ein Palindrom ist (vorwärts = rückwärts)
void consoleGames::isPalindrome(const std::string &word)
{
    std::string drow = word;              // Kopie des ursprünglichen Wortes
    std::reverse(drow.begin(), drow.end()); // String umdrehen
    std::cout << "word is: " << word << " drow is: " << drow << std::endl;

    // Vergleich Original vs. umgedrehter String
    if (word == drow)
    {
        std::cout << " this word is palindrome" << std::endl;
    }
    else
    {
        std::cout << " this word is not palindrome" << std::endl;

    }
}

// Klassisches FizzBuzz:
// Zahlen von 0 bis length ausgeben,
// bei Vielfachen von 3 -> "Fizz"
// bei Vielfachen von 5 -> "Buzz"
// bei Vielfachen von 3 und 5 -> "FizzBuzz"
void consoleGames::fizzBuzz(int length)
{
    for (int i = 0; i <= length; i++)
    {
        if (((i % 3) == 0) && ((i % 5) == 0))
        {
            std::cout << "FizzBuzz" << std::endl;
        }
        else if (((i % 3) == 0) && ((i % 5) != 0))
            std::cout << "Fizz" << std::endl;
        else if (((i % 5) == 0) && ((i % 3) != 0))
            std::cout << "Buzz" << std::endl;
        else 
            std::cout << i << std::endl;
    }
}
