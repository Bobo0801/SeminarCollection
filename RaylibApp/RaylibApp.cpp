#include "raylib.h"

int main()
{
    // Fenster erstellen
    InitWindow(500, 500, "raylib + Visual Studio Demo");

    SetTargetFPS(60);

    while (!WindowShouldClose())  // Hauptloop
    {
        BeginDrawing();
        ClearBackground(VIOLET);
        DrawLine(5, 0, 5, 250, WHITE);
        EndDrawing();
    }

    CloseWindow(); // Aufräumen
    return 0;
}