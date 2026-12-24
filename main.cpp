#include "raylib.h"

int main()
{
    InitWindow(800, 600, "Snake");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("raylib works!", 280, 280, 30, GREEN);
        EndDrawing();
    }

    CloseWindow();
}
