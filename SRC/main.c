#include "raylib.h"
#include "motak.h"
#include "pertsonaiak.h"
#include "arauak.h"
#include "interfazea.h"
#include "soinua.h"

int main(void) {
    InitWindow(800, 600, "Eko-Kontrola");
    soinuaHasieratu();
    SetTargetFPS(60);

    Pertsona unekoa = pertsonaSortu();

    while (!WindowShouldClose()) {
        // TODO: hemen jaso erabiltzailearen ekintzak eta deitu arauak.c-ra

        BeginDrawing();
            ClearBackground(RAYWHITE);
            jokoaMarraztu(unekoa);
        EndDrawing();
    }

    soinuaItxi();
    CloseWindow();
    return 0;
}