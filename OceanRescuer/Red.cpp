#include "pch.h"
#include "Red.h"
#include "MotorJuego.h"
#include "Colisiones.h"

int posXDin[MAX_RED_DIN];
int posYDin[MAX_RED_DIN];
int numRedDin = 0;
static const char RedSprite[ALTO_OBSTACULO][ANCHO_OBSTACULO + 1] = {
    "XXXXX",
    "XXXXX"
};

void InicializarRedesDinamicas(int cuenta, int nivelActual) {
    numRedDin = std::min(cuenta, MAX_RED_DIN);
    for (int i = 0; i < numRedDin; ++i) {
        do {
            posXDin[i] = rand() % (ZONA_ANCHO - ANCHO_OBSTACULO);
            posYDin[i] = rand() % (ZONA_ALTO - ALTO_OBSTACULO);
        } while (ColisionaConMapa(posXDin[i], posYDin[i], ANCHO_OBSTACULO, ALTO_OBSTACULO, nivelActual));
    }
}

void BorrarRedesDinamicas(int nivelActual) {
    for (int i = 0; i < numRedDin; ++i) {
        for (int dy = 0; dy < ALTO_OBSTACULO; ++dy) {
            for (int dx = 0; dx < ANCHO_OBSTACULO; ++dx) {
                if (RedSprite[dy][dx] != ' ') {
                    RestaurarBloque(posXDin[i] + dx, posYDin[i] + dy, nivelActual);
                }
            }
        }
    }
}

void MostrarRedesDinamicas() {
    for (int i = 0; i < numRedDin; ++i) {
        for (int dy = 0; dy < ALTO_OBSTACULO; ++dy) {
            for (int dx = 0; dx < ANCHO_OBSTACULO; ++dx) {
                char sc = RedSprite[dy][dx];
                if (sc == ' ') continue;

                Console::SetCursorPosition(posXDin[i] + dx, posYDin[i] + dy);
                switch (sc) {
                case 'X':
                    Console::BackgroundColor = ConsoleColor::DarkYellow;
                    Console::ForegroundColor = ConsoleColor::Black;
                    break;
                }
                Console::Write("{0}", (wchar_t)sc);
            }
        }
    }
    Console::ResetColor();
}

void MoverRedesDinamicas(int nivelActual) {
    for (int i = 0; i < numRedDin; ++i) {
        int dir = rand() % 4;
        int nx = posXDin[i], ny = posYDin[i];

        if (dir == 0) nx--; // Izquierda
        if (dir == 1) nx++; // Derecha
        if (dir == 2) ny--; // Arriba
        if (dir == 3) ny++; // Abajo

        if (!ColisionaConMapa(nx, ny, ANCHO_OBSTACULO, ALTO_OBSTACULO, nivelActual)) {
            posXDin[i] = nx;
            posYDin[i] = ny;
        }
    }
}

