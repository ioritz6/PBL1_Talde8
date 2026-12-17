#include "raylib.h"
#include "soinua.h"

void soinuaHasieratu(void) {
    InitAudioDevice();
    // TODO: kargatu soinuak eta musika (LoadSound, LoadMusicStream)
}

void soinuaItxi(void) {
    // TODO: askatu soinuak eta musika (UnloadSound, UnloadMusicStream)
    CloseAudioDevice();
}