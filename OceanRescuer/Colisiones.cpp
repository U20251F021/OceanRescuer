#include "pch.h"
#include "Colisiones.h"
#include "Aliados.h"
#include "Red.h"
#include "Jugador.h"
#include "Mapa.h"

bool ColisionJugadorPez(int xJ, int yJ) {
    if (pezX < 0) return false;
    bool overlapX = (xJ + BUZO_ANCHO > pezX) && (xJ < pezX + PEZ_ANCHO);
    bool overlapY = (yJ + BUZO_ALTO > pezY) && (yJ < pezY + PEZ_ALTO);
    return overlapX && overlapY;
}

bool ColisionJugadorEstrella(int xJ, int yJ) {
    if (!estrellaVisible) return false;
    bool overlapX = (xJ + BUZO_ANCHO > estrellaX) && (xJ < estrellaX + ESTRELLA_ANCHO);
    bool overlapY = (yJ + BUZO_ALTO > estrellaY) && (yJ < estrellaY + ESTRELLA_ALTO);
    return overlapX && overlapY;
}

bool ColisionaConRedDinamica(int xJ, int yJ) {
    for (int i = 0; i < numRedDin; ++i) {
        bool overlapX = (xJ + BUZO_ANCHO > posXDin[i]) && (xJ < posXDin[i] + ANCHO_OBSTACULO);
        bool overlapY = (yJ + BUZO_ALTO > posYDin[i]) && (yJ < posYDin[i] + ALTO_OBSTACULO);
        if (overlapX && overlapY) return true;
    }
    return false;
}

bool ColisionaConMapa(int x, int y, int ancho, int alto, int nivelActual) {
    const char (*mapaActual)[ZONA_ANCHO + 1] = nullptr;
    if (nivelActual == 1)      mapaActual = Mapa1;
    else if (nivelActual == 2) mapaActual = Mapa2;
    else if (nivelActual == 3) mapaActual = Mapa3;
    else return true;

    for (int fila = 0; fila < alto; ++fila) {
        for (int col = 0; col < ancho; ++col) {
            int mapX = x + col;
            int mapY = y + fila;

            if (mapX < 0 || mapX >= ZONA_ANCHO || mapY < 0 || mapY >= ZONA_ALTO) {
                return true;
            }
            if (mapaActual[mapY][mapX] != ' ' && mapaActual[mapY][mapX] != '\0') {
                return true;
            }
        }
    }
    return false;
}
