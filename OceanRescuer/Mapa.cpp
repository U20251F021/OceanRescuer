#include "pch.h"
#include "Mapa.h"
#include "Escenarios.h" 

// --- MAPA NIVEL 1 ---
const char Mapa1[ZONA_ALTO][ZONA_ANCHO + 1] = {
    "||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|    ~~~~                                                                                                                                              |",
    "|   ~~~~~~                                                                                                                                             |",
    "|  ~~~~~~~~                                                                                                                                            |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|    :::                                                                                                                                               |",
    "|   ::::                                                                                                                                               |",
    "|  ::::                                                                                                                                                |",
    "| ::::                                                                                                                                                 |",
    "|::::    ::                                                                                                                                            |",
    "|::::   ::::                                                                                                                                           |",
    "|::::  ::::                                                                                                                                            |",
    "|:::::::::  :::                                                                                                                                        |",
    "|:::::::   ::::                                                                                                                                        |",
    "|:::::::::::::    :::                                                                                                                                  |",
    "|:::::::::::::   ::::                                                                                                                                  |",
    "|::::::::::::::::::::                                                                                                                                  |",
    "|:::::::    :::::::                                                                                                                                    |",
    "|::::::                                                                                                                                                |",
    "|:::::                                                                                                           ^                                     |",
    "|----.                                                                                                           ^^   ^                                |",
    "||||||\\                                                           ^     ^                                        ^^^ ^^  ^                             |",
    "|||||||       .------.                                          ^^    ^^               ^               .-------.  ^^^  ^^                              |",
    "|||||||      /||||||||\\----.                                   ^^    ^^      ^^       ^^              /|||||||||\\^^^^^^^\\                              |",
    "|||||||.--.||||||||||||||||||\\                                 ^^     ^^      ^^^     ^^^            /||||||||||^^^^^||||\\                             |",
    "||||||/||||\\|||||||||||\\||||||\\                        .---.  ^^     ^^         ^^^^^^^^            /||||||||||^^^||||||||                             |",
    "||||||||||||||||||||||||||||||||||~~~~~~~~~__________/||||||^^^^______^^__________^^^^^____________||||||||||||^^^^|||||||_____________________________|",
    "||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||"
};

// --- MAPA NIVEL 2 ---
const char Mapa2[ZONA_ALTO][ZONA_ANCHO + 1] = {
    "|||||||||||||||||||||||||||||||||||         ||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||",
    "| |||||||||||||||      ||||||||                              |||||||||||||||||||||||                       ||||||||                                    |",
    "|    ||||    ||||       |||||                                 ||||||||||||||||||||                           ||||                                      |",
    "|     |||     ||         ||                                    ||||||||||||||||||                             |||                                      |",
    "|     |||                |                                       |||||||        ||                             ||                                      |",
    "|                                                                 |||||          |||                            |                                      |",
    "|                                                                  |||           ||||                                                                  |",
    "|                                                                  |||             |||                                                                 |",
    "|                                                                  |||              |||                                                                |",
    "|                                                                   |                 |||                                                            |||",
    "|                                                                                      |||                                                         |||||",
    "|                                                                                        |||                                                      ||||||",
    "|                                                                                         |||                                               ||||||||   |",
    "|                                                                                                                                         |||||||      |",
    "|                                                                                                                               |||||||||||||||        |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                                      |",
    "|                                                         |||,,|||||||                                                                                 |",
    "|                                                        ||,|||||,|||||                                                                                |",
    "|                                                         ||||,||||,||                                                                                 |",
    "|                                                                                                                                                      |",
    "|                                                                                                                                           ,          |",
    "|                                                                                                                                          ,,          |",
    "|                                                                                                                                         ,,,          |",
    "|                                                                                                                                        ,,,           |",
    "|                                                                                                                                         ,,,          |",
    "|                                                                                                                                         ,,,,         |",
    "|                 |                                                                                                                      ,,,,  |||||||||",
    "|                 ||                                                                                                                    ,,,,,|||||||||||",
    "|                 |||                                                ^                                                                 |||||||||||||||||",
    "|                 |||                                                ^^                                                                                |",
    "|                |||||                                                ^^                                                                               |",
    "|               |||||||||                                             ^^^^                                                                             |",
    "|               |||||||                                                ^^^^                                                                            |",
    "|           ||||||||||||                                              ^^^^^^                                  |||||                                    |",
    "|     ||||||||||||||||||                                         ::  ^^^^^^  ::                              |||||                                     |",
    "||||||||||||||||||||||||                                          ::::::::::::::::::                       ||||||                                      |",
    "||||||||||||||||||||||||||                                |||||||||::|||||||||||:|||:                     |||||                                        |",
    "|||||||||||||||||||||||||||         |||||||||||||||||||||||||||||||||||||||::||:::||||                   |||||                                         |",
    "|||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||                                    |",
    "||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||"
};

// --- MAPA NIVEL 3 ---
const char Mapa3[ZONA_ALTO][ZONA_ANCHO + 1] = {
    "|||||                                       ||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||",
    "||||||||                                    |||                                                                                                        |",
    "|||||||                                      |||                                                                                                       |",
    "||||                                          |||                                                                                                      |",
    "|||                                            |||                                                                                                     |",
    "||                                               |||                                                                                                   |",
    "|                                                 |||                                                                                                 ||",
    "|                                                 |||                                                                                                |||",
    "|                                                ||||                                                                                               ||||",
    "|                                              ||||                                                                                                |||||",
    "|                                                                                                                                                 ||||||",
    "|                                                                                                                                                |||||||",
    "|                                                                      |||||||                                                                  ||||||||",
    "|                                                                        ,,,|||||||                                                            |||||||||",
    "|                                                                          ,,,,,,|||||                                                        ||||||||||",
    "|                                                                       ,,,  ,,,,,, ||||||                                                   |||||||||||",
    "|                                                                         ,,,,                                                              ||||||||||||",
    "|                                                                            ,,,                                                           |||||||||||||",
    "|                                                                          ,,,,                                                           ||||||||||||||",
    "|                                                                           ,,,,                                                         |||||||||||||||",
    "|                                                                          ,,,                              ||||                        ||||||||||||||||",
    "|                                                                                                           |||||||||||||              ||||||||||||,||||",
    "|                                                                                                            ,,,     |||||||||||||||||||||||||||||,,||||",
    "|                                                                                                           ,,                 ||||||||||||||||||,,|||||",
    "|                              |||||||||                                                                      ,,,                   |||||||||||||,,|||||",
    "|                               ,,|||||||||                                                                  ,,                    |||||||||||||,,,|||||",
    "|                               ,,, ||,,,|||||                                                               ,                    ||||||||||||||::::||||",
    "|                               ,,    ,,||||||||||||                                                                             |||||||||||||||||||||||",
    "|                                ,,   ,,     ||||||||                                                                           ||||||||||||||||||||||||",
    "|                               ,,     ,,    |||,,,||||                                                                        |||||||||||||||||||||||||",
    "|                              ,        ,,     ||,,||                                                                         ||||::||||||||||||||||||||",
    "|                                        ,        ,,                                                                         |||::||::|||::|||||||||||||",
    "|                                                  ,                                                                        |||||||||::::|||||||||||||||",
    "|                                                                                                                           ||||||||||||||||||||,,,|||||",
    "|                                                                                                                           |||||||||||||||||||||,,|||||",
    "|                                                                                                                           ||||||||,,,|||||||||||||||||",
    "|____                                                                                                                       |||||||||,,|||||||||||||||||",
    "|_______                                                                __________                                          ||||||||||||||||||||||||||||",
    "|_________                                                         ________________                                         ||||||||||||||||||||||||||||",
    "||||________                                                 _________________________                                      |||||||||,,|||||||||||||||||",
    "||||||_____________________________________________________________________________________                               ||||||||,,,,||||||||||||||||",
    "||||||||____________________________________________________________________________________________________________________||||||||||||||||||||||||||||",
    "||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||"
};

void mostrarMapa1() {
    Console::Clear();
    for (int fila = 0; fila < ZONA_ALTO; fila++) {
        for (int columna = 0; columna < ZONA_ANCHO; columna++) {
            char fc = Mapa1[fila][columna];
            switch (fc) {
            case ' ':
                Console::ForegroundColor = ConsoleColor::Blue;
                Console::BackgroundColor = ConsoleColor::Blue; break;
            case '-': case '/': case '\\': case '.':case '|':
                Console::ForegroundColor = ConsoleColor::DarkGray;
                Console::BackgroundColor = ConsoleColor::DarkGray; break;
            case ',':
                Console::ForegroundColor = ConsoleColor::Cyan; break;
            case '^':
                Console::ForegroundColor = ConsoleColor::Green;
                Console::BackgroundColor = ConsoleColor::Green; break;
            case ':':
                Console::ForegroundColor = ConsoleColor::Red;
                Console::BackgroundColor = ConsoleColor::DarkRed; break;
            case '_':
                Console::ForegroundColor = ConsoleColor::DarkYellow;
                Console::BackgroundColor = ConsoleColor::Yellow; break;
            case '~':
                Console::ForegroundColor = ConsoleColor::DarkCyan;
                Console::BackgroundColor = ConsoleColor::DarkCyan; break;
            default:
                Console::ForegroundColor = ConsoleColor::Blue;
                Console::BackgroundColor = ConsoleColor::Cyan;
            }
            Console::SetCursorPosition(columna, fila);
            Console::Write("{0}", (wchar_t)fc);
        }
    }
    Console::ResetColor();
}

void mostrarMapa2() {
    Console::Clear();
    for (int fila = 0; fila < ZONA_ALTO; fila++) {
        for (int columna = 0; columna < ZONA_ANCHO; columna++) {
            char fc = Mapa2[fila][columna];
            switch (fc) {
            case ' ':
                Console::ForegroundColor = ConsoleColor::Blue;
                Console::BackgroundColor = ConsoleColor::Blue; break;
            case '-': case '/': case '\\': case '.':case '|':
                Console::ForegroundColor = ConsoleColor::DarkGray;
                Console::BackgroundColor = ConsoleColor::DarkGray; break;
            case ',':
                Console::ForegroundColor = ConsoleColor::DarkGreen;
                Console::BackgroundColor = ConsoleColor::DarkGreen; break;
            case '^':
                Console::ForegroundColor = ConsoleColor::Green;
                Console::BackgroundColor = ConsoleColor::Green; break;
            case ':':
                Console::ForegroundColor = ConsoleColor::Red;
                Console::BackgroundColor = ConsoleColor::DarkRed; break;
            case '_':
                Console::ForegroundColor = ConsoleColor::DarkYellow;
                Console::BackgroundColor = ConsoleColor::Yellow; break;
            case '~':
                Console::ForegroundColor = ConsoleColor::DarkCyan;
                Console::BackgroundColor = ConsoleColor::DarkCyan; break;
            default:
                Console::ForegroundColor = ConsoleColor::Blue;
                Console::BackgroundColor = ConsoleColor::Blue;
            }
            Console::SetCursorPosition(columna, fila);
            Console::Write("{0}", (wchar_t)fc);
        }
    }
    Console::ResetColor();
}

void mostrarMapa3() {
    Console::Clear();
    for (int fila = 0; fila < ZONA_ALTO; fila++) {
        for (int columna = 0; columna < ZONA_ANCHO; columna++) {
            char fc = Mapa3[fila][columna];
            switch (fc) {
            case ' ':
                Console::ForegroundColor = ConsoleColor::Blue;
                Console::BackgroundColor = ConsoleColor::DarkBlue; break;
            case '-': case '/': case '\\': case '.':case '|':
                Console::ForegroundColor = ConsoleColor::DarkGray;
                Console::BackgroundColor = ConsoleColor::DarkGray; break;
            case ',':
                Console::ForegroundColor = ConsoleColor::DarkGreen;
                Console::BackgroundColor = ConsoleColor::DarkGreen; break;
            case '^':
                Console::ForegroundColor = ConsoleColor::Green;
                Console::BackgroundColor = ConsoleColor::Green; break;
            case ':':
                Console::ForegroundColor = ConsoleColor::Red;
                Console::BackgroundColor = ConsoleColor::DarkRed; break;
            case '_':
                Console::ForegroundColor = ConsoleColor::DarkYellow;
                Console::BackgroundColor = ConsoleColor::DarkYellow; break;
            case '~':
                Console::ForegroundColor = ConsoleColor::DarkCyan;
                Console::BackgroundColor = ConsoleColor::DarkCyan; break;
            default:
                Console::ForegroundColor = ConsoleColor::Blue;
                Console::BackgroundColor = ConsoleColor::DarkBlue;
            }
            Console::SetCursorPosition(columna, fila);
            Console::Write("{0}", (wchar_t)fc);
        }
    }
    Console::ResetColor();
}

