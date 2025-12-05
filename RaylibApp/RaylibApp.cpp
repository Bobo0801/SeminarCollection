#include "raylib.h"
#include <string>

#define MY_FRAME_RATE 60

using string = std::string;


struct Point {
    int x, y;
};

struct TwoPointsShape {
    Point start;
    Point end;
    Color color;
};

struct Dimensions {
    int width;
    int height;
};

struct Config {
    Dimensions dimensions;
    int fps{MY_FRAME_RATE};
    string window_title{""};
};

void draw_lines();
void draw_rectangle_point();

int main()
{
    Config window_config{ Dimensions{500,500}, MY_FRAME_RATE, "raylib + Visual Studio Demo"};


    // Fenster erstellen
    InitWindow(window_config.dimensions.width, 
                window_config.dimensions.height, 
                window_config.window_title.c_str());

    SetTargetFPS(window_config.fps);
    //draw_lines();
    draw_rectangle_point();
    CloseWindow(); // Aufräumen
    return 0;
}

void draw_lines() {
    //shaps
    TwoPointsShape line{ {0,0}, {0, 250}, WHITE };

    constexpr int horiz_space = 50; 
    constexpr int verti_space = 50; 
    constexpr int num_of_bars = 10;


    //drawing loop
    while (!WindowShouldClose())  // Hauptloop
    {
        BeginDrawing();
        ClearBackground(VIOLET);
        for (size_t i = 1; i <= num_of_bars; i++)
        {
            DrawLine(line.start.x + horiz_space * i, line.start.y, line.end.x + horiz_space * i, line.end.y, line.color);
        }
        EndDrawing();
    }
}

void draw_rectangle_point()
{
    constexpr int space = 5
        ; 
    constexpr int num_of_rects = 10;


    //drawing loop
    while (!WindowShouldClose())  // Hauptloop
    {
        int xy = 0;
        int wh = 500;
        BeginDrawing();
        ClearBackground(VIOLET);
        for (size_t i = 1; i <= num_of_rects; i++)
        {
            int start = xy + space * i;
            wh -= space;
            DrawRectangleLines(start, start, wh, wh, WHITE);
        }
        EndDrawing();
    }
}