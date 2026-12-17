#include "raylib.h"

int main(void) {
    //pantailaren dimentsioak
    InitWindow(800, 600, "Eco-Control");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(RAYWHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}