#include "raylib.h"

enum GameScreen
{
    TITLE, GAMEPLAY, ENDING
} GameScreen;

int main()
{
    InitWindow(1400, 1100, "Snake");
    SetTargetFPS(60);

    const int c = 24;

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
                int step = 100;
                for(int x = 0; x <= GetScreenWidth(); x += step) DrawLine(x, 0, x, GetScreenHeight(), BLACK);
                for(int y = 0; y <= GetScreenHeight(); y += step) DrawLine(0, y, GetScreenWidth(), y, BLACK);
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
