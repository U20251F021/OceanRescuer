#include "pch.h"
#include "Aliados.h"
#include "MotorJuego.h"
#include "Colisiones.h" 

// --- LÓGICA DEL PEZ ---
static const char PezSprite[PEZ_ALTO][PEZ_ANCHO + 1] = {
    "X22  232X",
    "X232232OX",
    "X22  232X",
};
int pezX = -1, pezY = -1;

void InicializarPez(int nivelActual) {
    do {
        pezX = rand() % (ZONA_ANCHO - PEZ_ANCHO);
        pezY = rand() % (ZONA_ALTO - PEZ_ALTO);
    } while (ColisionaConMapa(pezX, pezY, PEZ_ANCHO, PEZ_ALTO, nivelActual));
}

void borrarPez(int nivelActual) {
    if (pezX < 0) return;
    for (int i = 0; i < PEZ_ALTO; ++i) {
        for (int j = 0; j < PEZ_ANCHO; ++j) {
            if (PezSprite[i][j] != ' ') {
                RestaurarBloque(pezX + j, pezY + i, nivelActual);
            }
        }
    }
}

void mostrarPez() {
    if (pezX < 0) return;
    for (int i = 0; i < PEZ_ALTO; ++i) {
        for (int j = 0; j < PEZ_ANCHO; ++j) {
            char sc = PezSprite[i][j];
            if (sc == ' ') continue;

            Console::SetCursorPosition(pezX + j, pezY + i);
            switch (sc) {
            case 'X': Console::BackgroundColor = ConsoleColor::Black; Console::ForegroundColor = ConsoleColor::Red; break;
            case '2': Console::BackgroundColor = ConsoleColor::DarkYellow; Console::ForegroundColor = ConsoleColor::DarkYellow; break;
            case '3': Console::BackgroundColor = ConsoleColor::White; Console::ForegroundColor = ConsoleColor::White; break;
            case 'O': Console::BackgroundColor = ConsoleColor::Yellow; Console::ForegroundColor = ConsoleColor::Yellow; break;
            }
            Console::Write("{0}", (wchar_t)sc);
        }
    }
    Console::ResetColor();
}

// --- LÓGICA DE LA ESTRELLA ---
static const char EstrellaSprite[ESTRELLA_ALTO][ESTRELLA_ANCHO + 1] = {
    "  * ",
    " +*+ ",
    "  * "
};
int estrellaX = -1, estrellaY = -1;
bool estrellaVisible = false;

void InicializarEstrella(int nivelActual) {
    if (estrellaVisible) return;
    do {
        estrellaX = rand() % (ZONA_ANCHO - ESTRELLA_ANCHO);
        estrellaY = rand() % (ZONA_ALTO - ESTRELLA_ALTO);
    } while (ColisionaConMapa(estrellaX, estrellaY, ESTRELLA_ANCHO, ESTRELLA_ALTO, nivelActual));
    estrellaVisible = true;
}

void borrarEstrella(int nivelActual) {
    if (!estrellaVisible) return;
    for (int i = 0; i < ESTRELLA_ALTO; ++i) {
        for (int j = 0; j < ESTRELLA_ANCHO; ++j) {
            if (EstrellaSprite[i][j] != ' ') {
                RestaurarBloque(estrellaX + j, estrellaY + i, nivelActual);
            }
        }
    }
}

void mostrarEstrella() {
    if (!estrellaVisible) return;
    for (int i = 0; i < ESTRELLA_ALTO; ++i) {
        for (int j = 0; j < ESTRELLA_ANCHO; ++j) {
            char sc = EstrellaSprite[i][j];
            if (sc == ' ') continue;

            Console::SetCursorPosition(estrellaX + j, estrellaY + i);
            switch (sc) {
            case '*':
                Console::ForegroundColor = ConsoleColor::Green;
                Console::BackgroundColor = ConsoleColor::Magenta;
                break;
            case '+':
                Console::ForegroundColor = ConsoleColor::Yellow;
                Console::BackgroundColor = ConsoleColor::Magenta;
                break;
            }
            Console::Write("{0}", (wchar_t)sc);
        }
    }
    Console::ResetColor();
}

void GestionarAparicionEstrella(int vidas, int vidasMaximas, int nivelActual) {
    if (vidas < vidasMaximas) {
        if (!estrellaVisible) {
            InicializarEstrella(nivelActual);
        }
    }
    else {
        if (estrellaVisible) {
            borrarEstrella(nivelActual);
            estrellaVisible = false;
        }
    }
}