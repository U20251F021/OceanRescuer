#include "pch.h"
#include "Jugador.h"
#include "MotorJuego.h"
#include "Colisiones.h"

const char Buzo[BUZO_ALTO][BUZO_ANCHO + 1] = {
    " 111111 ",
    "12522521",
    "13333331",
    " 144441 "
};

void mostrarBuzo(int x, int y) {
    for (int fila = 0; fila < BUZO_ALTO; fila++) {
        for (int columna = 0; columna < BUZO_ANCHO; columna++) {
            char fc = Buzo[fila][columna];
            if (fc != ' ') {
                Console::SetCursorPosition(x + columna, y + fila);
                switch (fc) {
                case '1': Console::BackgroundColor = ConsoleColor::DarkMagenta; Console::ForegroundColor = ConsoleColor::DarkMagenta; break;
                case '2': Console::BackgroundColor = ConsoleColor::Cyan; Console::ForegroundColor = ConsoleColor::Cyan; break;
                case '3': Console::BackgroundColor = ConsoleColor::Yellow; Console::ForegroundColor = ConsoleColor::Yellow; break;
                case '4': Console::BackgroundColor = ConsoleColor::Red; Console::ForegroundColor = ConsoleColor::Red; break;
                case '5': Console::BackgroundColor = ConsoleColor::Black; Console::ForegroundColor = ConsoleColor::Black; break;
                }
                Console::Write("{0}", (wchar_t)fc);
            }
        }
    }
    Console::ResetColor();
}


void BorrarBuzo(int x, int y, int nivelActual) {
    for (int i = 0; i < BUZO_ALTO; ++i) {
        for (int j = 0; j < BUZO_ANCHO; ++j) {
            RestaurarBloque(x + j, y + i, nivelActual);
        }
    }
}

void InicializarJugador(int& x, int& y, int nivelActual) {
    do {
        x = rand() % (ZONA_ANCHO - BUZO_ANCHO);
        y = rand() % (ZONA_ALTO - BUZO_ALTO);
    } while (ColisionaConMapa(x, y, BUZO_ANCHO, BUZO_ALTO, nivelActual));
}

