#pragma once
#define _USE_MATH_DEFINES // notwendig, damit M_PI definiert ist

#include <iostream>
#include <cmath>          // für M_PI

namespace aufgabe {

    // Berechnet das Volumen eines Zylinders:
    // Formel: V = Grundfläche * Höhe
    double volumen(double g, double h);

    // Berechnet die Mantelfläche eines Zylinders:
    // Formel: M = Umfang * Höhe
    double mantelflaesche(double u, double h);

    // Berechnet die gesamte Oberfläche eines Zylinders:
    // Formel: O = Mantelfläche + 2 * Grundfläche
    double oberflaesche(double m, double g);

    // Berechnet den Umfang des Kreisgrundes:
    // Formel: U = 2 * π * r
    double umfang(double r);

    // Berechnet die Grundfläche (Kreisfläche):
    // Formel: G = π * r²
    double grundflaesche(double r);
}

// ------------------------------------------------------------
// Implementationen
// ------------------------------------------------------------

// Mantelfläche eines Zylinders: M = Umfang * Höhe
double aufgabe::mantelflaesche(double u, double h) {
    return u * h;
}

// Volumen: V = Grundfläche * Höhe
double aufgabe::volumen(double g, double h) {
    return g * h;
}

// Umfang eines Kreises: U = 2 * π * r
double aufgabe::umfang(double r) {
    return 2 * M_PI * r;
}

// Grundfläche eines Kreises: G = π * r²
double aufgabe::grundflaesche(double r) {
    return M_PI * r * r;
}

// Oberfläche eines Zylinders: O = Mantelfläche + 2 * Grundfläche
double aufgabe::oberflaesche(double m, double g) {
    return m + 2 * g;
}
