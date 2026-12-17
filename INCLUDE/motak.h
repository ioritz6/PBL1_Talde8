#ifndef MOTAK_H
#define MOTAK_H

#include "raylib.h"

typedef struct {
    char izena[30];
    int txarraDa; // 0 = ona (utzi pasatzen), 1 = txarra (ukatzen)
    // TODO: gehitu hemen behar dituzuen datuak (irudia, elkarrizketa, etab.)
} Pertsona;

#endif