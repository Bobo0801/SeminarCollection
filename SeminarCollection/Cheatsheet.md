# C++ Cheatsheet

## Datentypen
```
int    a = 10;       // Ganze Zahl
float  b = 3.14f;    // Kommazahl (einfach genau)
double c = 3.14159;  // Kommazahl (genauer)
char   d = 'A';      // Einzelnes Zeichen
bool   e = true;     // Wahr oder falsch
```
### Sondertypen
```
void func();         // kein Rückgabewert
auto x = 42;         // Typ wird automatisch erkannt
```

## Funktion
### Funktionsdeklaration:
```
[Rückgabe Datentyp] [Funktionsname]([Parameter_1, Parameter_2, ...., Parameter_N]) ;
```
### Funktionsdefinition:
```
[Rückgabe Datentyp] [Funktionsname]([Parameter_1, Parameter_2, ...., Parameter_N]) {
    // Code der Funktion

    return ****; // außer mit [void ], keine Rückgabe
}
```
### Beispiele:
```
int add(int a, int b) { return a + b; }     // Funktion mit Rückgabewert
void print() { std::cout << "Hi"; }         // keine Rückgabe
int max(int a, int b) { return (a > b) ? a : b; } // mit if-ähnlicher Abkürzung
```
### Hinweise:
- Nur im globalen oder Namespace-Bereich erlaubt
- Rückgabe- und Parametertyp müssen bekannt sein
- Alternativ: = default; (automatisch) oder = delete; (verboten)


## Namespace
```
namespace Name {
    // Variablen, Funktionen usw.
}
```

### Definition
```
namespace math {
    int add(int a, int b) { return a + b; }
}

```
### Nutzen
```
int result = math::add(3, 4); // Zugriff mit ::
using namespace math;         // erlaubt direkten Zugriff: add(3,4);
```

## Operatoren
```
+  -  *  /  %        // Rechnen: plus, minus, mal, geteilt, Rest
== != < > <= >=      // Vergleiche (ergibt true/false)
&& || !              // Logik: und, oder, nicht
=  += -= *= /=       // Zuweisung und Kurzformen
++ --                // Erhöhen / Verringern um 1
```
### Beispiele
```
int a = 5, b = 2;
bool ok = (a > b) && (b != 0);
a += b;   // a = a + b;
```

## Kontrollstrukturen & Schleifen
```
if (Bedingung) { /* ... */ }            // führt Code aus, wenn Bedingung wahr
else if (...) { /* ... */ } else { /* ... */ }

switch (Ausdruck) {
    case Wert1: /* ... */ break;
    case Wert2: /* ... */ break;
    default:    /* ... */          // optional
}


while (Bedingung) { /* ... */ }         // wiederholt, solange Bedingung wahr
do { /* ... */ } while (Bedingung);     // prüft Bedingung am Ende
for (int i = 0; i < n; ++i) { /* ... */ } // Zählschleife

break;   // beendet Schleife
continue; // überspringt aktuellen Durchlauf

Rekursion 
int func(){
    int retValue = 0;
    func(); // Funktion ruft sich selbt auf 

    return retValue;
}

```

## Arrays
```
int arr[5] = {1, 2, 3, 4, 5};  // Array mit 5 Elementen
arr[0];                         // Zugriff auf erstes Element (Index 0)
arr[4];                         // Zugriff auf letztes Element

int matrix[3][3];               // 2D-Array (3x3 Matrix)
```

## Zeiger (Pointer)
```
int x = 42;
int* ptr = &x;      // ptr zeigt auf die Adresse von x
int wert = *ptr;    // Dereferenzierung: wert = 42

int* summe;         // Zeiger als Ausgabeparameter
summe_funktion(x, y, summe);  // Funktion kann summe verändern
```

## Strings
```
#include <string>
std::string text = "Hello";
text += " World";              // Konkatenation
text.length();                 // Länge des Strings
text[0];                       // Zugriff auf Zeichen ('H')
```

## Eingabe/Ausgabe
```
#include <iostream>
std::cout << "Text" << std::endl;  // Ausgabe mit Zeilenumbruch
std::cin >> variable;              // Eingabe von Konsole

// Template für wiederverwendbare Eingabe:
template<typename T>
T m_input(const std::string &msg) {
    T ret;
    std::cout << msg << std::endl;
    std::cin >> ret;
    return ret;
}
```

## Rekursion
Eine Funktion, die sich selbst aufruft.
```
void countdown(int n) {
    if (n <= 0) return;        // Abbruchbedingung!
    std::cout << n << std::endl;
    countdown(n - 1);          // rekursiver Aufruf
}
```
### Beispiele:
```
// Dezimal zu Binär konvertieren (rekursiv)
std::string conv_dezi_bin(int x) {
    int z = x, r = 0;
    std::string text = "";
    while (z > 0) {
        r = z % 2;
        z = z / 2;
        text += (r == 0) ? "0" : "1";
    }
    return text;
}

// Einfache Rekursion mit Zähler
void recursion_simplified(int cnt) {
    std::cout << "Hello World!\n";
    cnt--;
    if (cnt > 0) {
        recursion_simplified(cnt);
    }
}
```

## Funktionsüberladung (Overloading)
Mehrere Funktionen mit gleichem Namen, aber unterschiedlichen Parameter-Typen.
```
void foo(int n) { 
    std::cout << "foo(int n)" << std::endl; 
}

void foo(double n) { 
    std::cout << "foo(double n)" << std::endl; 
}

// Aufruf:
foo(5);      // ruft foo(int n)
foo(5.0);    // ruft foo(double n)
```

## Templates
Generische Programmierung - funktioniert mit verschiedenen Datentypen.
```
template<typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

// Nutzung:
int x = maximum(5, 10);          // T = int
double y = maximum(3.5, 2.1);    // T = double
```

## Wichtige Header-Dateien
```
#include <iostream>     // Ein-/Ausgabe (cout, cin)
#include <string>       // String-Klasse
#include <cmath>        // Mathematische Funktionen (sin, cos, pow, sqrt, M_PI)
#include <cstdlib>      // Zufallszahlen (rand, srand)
#include <algorithm>    // Algorithmen (sort, reverse, max, min)
#include <vector>       // Dynamische Arrays
#include <thread>       // Multithreading
#include <chrono>       // Zeit-Funktionen
```

## Zufallszahlen
```
#include <cstdlib>
#include <ctime>

srand(time(0));  // Initialisierung (einmal am Anfang)
int zahl = rand();  // Zufallszahl

// Zufallszahl zwischen min und max:
int random = min + (rand() % (max - min + 1));
```

## Mathematische Funktionen
```
#include <cmath>

pow(2, 3);      // 2^3 = 8
sqrt(16);       // Wurzel: 4
sin(x);         // Sinus
cos(x);         // Cosinus
M_PI;           // Pi-Konstante (3.14159...)
abs(-5);        // Betrag: 5
```

## Nützliche String-Operationen
```
#include <algorithm>
#include <string>

std::string text = "Hello";
std::reverse(text.begin(), text.end());  // text wird zu "olleH"

// Vergleich:
if (text == "Hello") { /* ... */ }
```

## Timing & Delays
```
#include <thread>
#include <chrono>

std::this_thread::sleep_for(std::chrono::milliseconds(100)); // Pause 100ms
```

## Präprozessor-Direktiven
```
#pragma once              // verhindert Mehrfacheinbindung (modern)
#define NAME wert         // Makro definieren
#define _USE_MATH_DEFINES // M_PI verfügbar machen
#ifndef / #define / #endif // klassischer Header-Guard
```

## Typedef / Using
```
typedef std::string str;  // alte Syntax
using str = std::string;  // moderne Syntax (C++11)

// Nutzung:
str text = "Hallo";  // entspricht std::string text = "Hallo";
```

## Const & References
```
const int MAX = 100;     // Konstante, kann nicht geändert werden
int& ref = variable;     // Referenz auf Variable

// Parameter als const reference (effizient & sicher):
void func(const int& x) { /* ... */ }
```

## Memory Management
```
int* ptr = new int;      // Dynamisch Speicher allokieren
delete ptr;              // Speicher freigeben

int* arr = new int[10];  // Dynamisches Array
delete[] arr;            // Array freigeben
```

## Nützliche Tipps
- **ANSI Escape Codes** für Konsole:
  - `\x1b[2J` - Bildschirm löschen
  - `\x1b[H` - Cursor nach oben links
  - `\033[2J\033[H` - Alternative Syntax
- **Modulo-Operator `%`**: Rest bei Division (z.B. 7 % 3 = 1)
- **Ternärer Operator**: `(Bedingung) ? wert_wenn_wahr : wert_wenn_falsch`
- **std::flush**: erzwingt sofortige Ausgabe (wichtig bei Animationen)
