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


        EndDrawing();
    }

    CloseWindow();
}
