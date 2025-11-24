---

# 🧭 **Inhaltsverzeichnis**

1. [Einführung in C++ und Projektstruktur](#einführung)
2. [Namespaces – Ordnung im Programm](#namespaces)
3. [Funktionen – Bausteine jedes Programms](#funktionen)
4. [Funktionsüberladung – mehrere Wege zur gleichen Funktion](#überladung)
5. [Benutzereingaben und Konsoleninteraktion](#ein-ausgabe)
6. [Zufallszahlen generieren](#zufall)
7. [Mathematische Funktionen in C++](#mathe)
8. [Kontrollstrukturen: Schleifen und Bedingungen](#kontrolle)
9. [Zeichenketten verarbeiten (Strings)](#strings)
10. [ASCII-Animationen: Donut und Progressbar](#ascii)
11. [Arbeiten mit Header-Dateien](#header)
12. [Abschluss & nächster Lernschritt](#abschluss)

---

<a name="einführung"></a>

# 1️⃣ **Einführung in C++ und Projektstruktur**

In den Projekten, die wir betrachtet haben, haben Sie bereits eine professionelle Struktur verwendet:

* **Header-Dateien (.h)**
  Enthalten Deklarationen, also *was* existiert (z. B. Funktionsnamen).

* **Implementierungsdateien (.cpp)**
  Enthalten die eigentliche Logik, also *wie* Funktionen arbeiten.

So sieht das in der Praxis aus:

```cpp
// zufall.h
namespace zf {
    int generiere_zufaellige_zahl(int min, int max);
}
```

```cpp
// zufall.cpp
int zf::generiere_zufaellige_zahl(int min, int max) {
    return min + (std::rand() % (max - min + 1));
}
```

Damit beginnt man bereits, **modularen, wartbaren und erweiterbaren Code** zu schreiben – ein wichtiger Schritt zum professionellen Programmieren.

---

<a name="namespaces"></a>

# 2️⃣ **Namespaces – Ordnung im Programm**

C++ erlaubt dir, deine Funktionen in thematische Bereiche einzuteilen, sogenannte **Namespaces**.
Das sorgt für Struktur und vermeidet Namenskonflikte.

Beispiel:

```cpp
namespace consoleGames {
    void fizzBuzz(int length);
}
```

Vorteil:
Sie können überall `fizzBuzz()` schreiben, solange es in einem anderen Namespace liegt.

👉 **Namespaces = Ordner für deinen Code.**

---

<a name="funktionen"></a>

# 3️⃣ **Funktionen – die Bausteine deines Programms**

Eine Funktion nimmt Eingaben entgegen, verarbeitet sie und gibt ein Ergebnis zurück:

```cpp
double grundflaesche(double r) {
    return M_PI * r * r;
}
```

Hier führen Sie mehrere Grundlagen ein:

* Parameter
* Rückgabewert
* Typen
* mathematische Operationen

Funktionen sind das Herzstück eines jeden Programms.

---

<a name="überladung"></a>

# 4️⃣ **Funktionsüberladung – mehrere Versionen derselben Funktion**

C++ erlaubt es dir, **den gleichen Funktionsnamen mit verschiedenen Parametern zu verwenden**.

Beispiel aus deinem Code:

```cpp
void foo(int n);
void foo(double n);
```

Der Compiler entscheidet anhand der übergebenen Werte, welche Variante benutzt wird.

👉 Das ist ein zentrales Konzept in objektorientierter Programmierung.

---

<a name="ein-ausgabe"></a>

# 5️⃣ **Benutzereingaben und Konsoleninteraktion**

Interaktive Programme sind ein wichtiger Schritt vom reinen Skript hin zur Software.

Beispiel:

```cpp
std::cout << "Geben Sie etwas ein: ";
std::cin >> variable;
```

Damit hat der Lernende verstanden:

* wie man Ein- und Ausgabe macht
* wie Programme mit Nutzern interagieren
* wie man Schleifen und Bedingungen mit Benutzereingaben kombiniert

---

<a name="zufall"></a>

# 6️⃣ **Zufallszahlen generieren**

Eine der wichtigsten Werkzeuge für Spiele, Simulationen oder Testdaten.

```cpp
std::rand() % (max - min + 1)
```

Damit erzeugen Sie eine Zufallszahl im gewünschten Bereich.

Später kann man zu moderneren RNGs wie `std::mt19937` wechseln – Sie haben aber den richtigen Einstieg gemacht.

---

<a name="mathe"></a>

# 7️⃣ **Mathematische Funktionen – pow, sin, cos und π**

Sie haben gelernt:

* Kreisumfang: ( U = 2 \pi r )
* Grundfläche: ( G = \pi r^2 )
* Mantelfläche eines Zylinders
* Exponentiation: `std::pow(2, i)`
* trigonometrische Funktionen für 3D-ASCII‐Grafik

Mit diesen Werkzeugen können Sie schon viele geometrische Probleme lösen.

---

<a name="kontrolle"></a>

# 8️⃣ **Kontrollstrukturen: Schleifen und Bedingungen**

### ✔ `if / else`

### ✔ `while`

### ✔ `for`

Beispiel:

```cpp
if (word == reversed)
    std::cout << "Palindrome!";
else
    std::cout << "Nicht Palindrom.";
```

Kontrollstrukturen sind die „Logik-Bausteine“ eines Programms.
Damit können Programme Entscheidungen treffen und wiederholte Abläufe steuern.

---

<a name="strings"></a>

# 9️⃣ **String-Verarbeitung – Umkehren, Vergleichen, Ausgeben**

Beispiel:

```cpp
std::reverse(drow.begin(), drow.end());
if (drow == word)
```

Damit hat der Lernende:

* STL-Funktionen (Standardbibliothek) verwendet
* String-Manipulation gelernt
* mögliche Grundlagen für spätere Textverarbeitung gelegt

---

<a name="ascii"></a>

# 🔟 **ASCII-Animationen – Spielereien mit Systemcalls**

In den komplexeren Beispielen (Donut, Progressbar) haben Sie gelernt:

* 2D-Textgrafik in der Konsole
* Escape-Sequenzen (`\033[H`)
* Sleep/Timing (`std::this_thread::sleep_for`)
* manuelles Rendering in einem Buffer (`char b[1760]`)
* einfache 3D-Projektion (Trigonometie + ASCII)

Dies ist ein großes Highlight:
👉 Sie haben gelernt, wie man ohne Grafikbibliothek Animationen erstellt.

---

<a name="header"></a>

# 1️⃣1️⃣ **Arbeiten mit Headern – saubere Trennung von Interface & Implementierung**

Header-Dateien enthalten **Deklarationen**:

```cpp
namespace zf {
    int generiere_zufaellige_zahl(int min, int max);
}
```

CPP-Dateien enthalten **Definitionen**:

```cpp
int zf::generiere_zufaellige_zahl(int min, int max) {
    ...
}
```

Damit haben Sie:

* Interface/Implementierung getrennt
* Wiederverwendbare Module gebaut
* professionelle C++-Struktur gelernt
