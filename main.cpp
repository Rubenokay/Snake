#include "raylib.h"

enum GameScreen
{
    TITLE, GAMEPLAY, ENDING
} GameScreen;

int main()
{
    InitWindow(1400, 1100, "Snake");
    SetTargetFPS(60);

    enum GameScreen currentScreen = TITLE;

    while (!WindowShouldClose())
    {
        switch(currentScreen)
        {
            case TITLE:
            {
                if(IsKeyPressed(KEY_ENTER)) currentScreen = GAMEPLAY;
            }

            break;
            case GAMEPLAY:
            {
                if(IsKeyPressed(KEY_ENTER)) currentScreen = ENDING;
            }
            break;
            case ENDING:
            {
                if(IsKeyPressed(KEY_ENTER)) currentScreen = TITLE;
            }
            break;
            default: break;
        }

        BeginDrawing();
        ClearBackground(BLACK);

        switch(currentScreen)
        {
            case TITLE:
            {
                DrawRectangle(0, 0, GetScreenWidth(), GetScreenHeight(), GREEN);
                DrawText("~Welcome to Snake!~", GetScreenWidth()/3, GetScreenHeight()/9, 35, BLACK);
                DrawText("{Press ENTER/Return to start the game!}\n{Press Escape to quit the game.}", GetScreenWidth()/2, GetScreenHeight()/2, 35, GRAY);
            }
            break;
            case GAMEPLAY:
            {
                DrawRectangle(0, 0, GetScreenWidth(), GetScreenHeight(), BLUE);
                //Map
                int step = 100, mapX = GetScreenWidth()/3 - 53, mapY = GetScreenHeight()/5 + 12;
                DrawRectangle(mapX, mapY, 1000, 1000, RED);
                for(int x = 0; x <= GetScreenWidth(); x += step) DrawLine(x, 0, x, GetScreenHeight(), BLACK);
                for(int y = 0; y <= GetScreenHeight(); y += step) DrawLine(0, y, GetScreenWidth(), y, BLACK);
                //
                // Collision Lines
                DrawLine(mapX, mapY, mapX*2+200, mapY*2-300, GREEN);
                DrawLine(mapX*2+200, mapY*2-300, mapX*2+200, mapY*2+700, GREEN);
                DrawLine(mapX*2+200, mapY*2+700, mapX, mapY*2+700, GREEN);
                DrawLine(mapX, mapY*2+700, mapX, mapY, GREEN);

            }
            break;
            case ENDING:
            {
                DrawRectangle(0, 0, GetScreenWidth(), GetScreenHeight(), MAROON);
            }
            break;
            default: break;
        }

        EndDrawing();
    }

    CloseWindow();
}
