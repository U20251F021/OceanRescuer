#include "pch.h"
#include "Escenarios.h"
#include <iostream>
#include <thread>   // Para Sleep
#include <chrono>   // Para milisegundos

using namespace std::this_thread;
using namespace std::chrono;
using namespace std;
using namespace System;
using namespace std;

const char inicio[ZONA_ALTO][ZONA_ANCHO + 1] = {
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                            ++++    ++++     ++++     ++++     ++++      ++++     ",
    "       1111111111    11111111111  111111111      1111        11           11                   +++++++  +++++++  ++++++++ ++++++++ ++++++++       ",
    "       11      11    11           11            11  11       1111         11                   ++       ++         ++      ++       ++            ",
    "       11      11    11           11            11  11       11  1        11                   ++       ++         ++      ++       ++            ",
    "       11      11    11           11           11    11      11   1       11                   ++       ++         ++      ++       ++            ",
    "       11      11    11           111111111    11    11      11    1      11                   ++       ++         ++      ++       ++            ",
    "       11      11    11           11           11111111      11     1     11                   ++ 333   ++333333333++   333++  33333++333         ",
    "       11      11    11           11          11      11     11      1    11                   ++ 33 3 3++       X ++3   33++ 33    ++  X 3       ",
    "       11      11    11           11          11      11     11       1   11                   ++ 33  33++         ++ 3  33++ 33    ++      3     ",
    "       11      11    11           11         11        11    11        1  11                   ++ 33 3 3++         ++3   33++ 33    ++    3       ",
    "       1111111111    11111111111  111111111  11        11    11         1111                   ++ 333   ++333333333++   333++  33333++333         ",
    "                                                                                               ++       ++         ++      ++       ++            ",
    "             33333                                                                           ++++++++ ++++++++ ++++++++ ++++++++ ++++++++         ",
    "            3 XX  3                                                                        ++++    ++++     ++++     ++++     ++++      ++++      ",
    "           3       3                                                                         ++++++++ ++++++++ ++++++++ ++++++++ ++++++++         ",
    "          3       0 3                                                                                                                             ",
    "          3         3           1111111111   11111111111   111111111 11111111111  11        11  11111111111  1111111111                           ",
    "          3         3           11       11  11           111        11           11        11  11           11       11                          ",
    "           3       3            11       11  11           111        11           11        11  11           11       11                          ",
    "            3     3             11       11  11             111      11           11        11  11           11       11                          ",
    "             3   3              1111111111   11              111     11           11        11  11           1111111111                           ",
    "              333               111111       11111111111      111    11           11        11  11111111111  111111                               ",
    "              333               11  1111     11                111   11           11        11  11           11  1111                             ",
    "             3   3              11    111    11                  111 11           11        11  11           11    111                            ",
    "            3     3             11     111   11                  111 11           11        11  11           11     111                           ",
    "           333333333            11      111  11111111111   11111111  11111111111  111111111111  11111111111  11      111                          ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                C A R G A N D O . . .                                                             ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
    "                                                                                                                                                  ",
};
void dibujarInicio() {
    Console::Clear();
    Console::CursorVisible = false;
    for (int fila = 0; fila < ZONA_ALTO; fila++) {
        for (int columna = 0; columna < ZONA_ANCHO; columna++) {
            char fc = inicio[fila][columna];
            switch (fc) {
            case '1':
                Console::ForegroundColor = ConsoleColor::DarkMagenta;  // gris
                Console::BackgroundColor = ConsoleColor::DarkMagenta; break;
            case '+':
                Console::ForegroundColor = ConsoleColor::Green;
                Console::BackgroundColor = ConsoleColor::Green; break;
            case '3':
                Console::ForegroundColor = ConsoleColor::Red;
                Console::BackgroundColor = ConsoleColor::Red; break;
            case 'X': case '0':
                Console::ForegroundColor = ConsoleColor::DarkBlue;
                Console::BackgroundColor = ConsoleColor::DarkBlue; break;
			case 'C': case 'A': case 'R': case 'G': case 'N': case 'D': case 'O': case '.':
                Console::ForegroundColor = ConsoleColor::Red; break;
            default:
                Console::ForegroundColor = ConsoleColor::Blue;
                Console::BackgroundColor = ConsoleColor::Black;
            }
            Console::Write("{0}", (wchar_t)fc);
        }
        Console::WriteLine();
    }
    Console::ResetColor();
    Threading::Thread::Sleep(2000);

}

void mostrarGameOver(int nivel, int puntaje, int peces, long long tiempo) {
    Console::Clear();

    Console::ForegroundColor = ConsoleColor::Red;
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 6, 3);
    Console::WriteLine("=== GAME OVER ===");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::DarkGray;
    string mensaje1 = "La contaminación ha ganado esta vez...";
    Console::SetCursorPosition(ZONA_ANCHO / 2 - static_cast<int>(mensaje1.length()) / 2, 6);
    Console::WriteLine(gcnew String(mensaje1.c_str()));

    string mensaje2 = "Los peces siguen atrapados, y el océano se ha oscurecido.";
    Console::SetCursorPosition(ZONA_ANCHO / 2 - static_cast<int>(mensaje2.length()) / 2, 7);
    Console::WriteLine(gcnew String(mensaje2.c_str()));
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    string textoNivel = "Nivel alcanzado: " + to_string(nivel);
    string textoPuntaje = "Puntaje obtenido: " + to_string(puntaje);
    string textoPeces = "Peces rescatados: " + to_string(peces);
    string textoTiempo = "Tiempo total: " + to_string(tiempo) + " segundos";

    Console::SetCursorPosition(ZONA_ANCHO / 2 - static_cast<int>(textoNivel.length()) / 2, 10);
    Console::WriteLine(gcnew String(textoNivel.c_str()));
    Console::SetCursorPosition(ZONA_ANCHO / 2 - static_cast<int>(textoPuntaje.length()) / 2, 11);
    Console::WriteLine(gcnew String(textoPuntaje.c_str()));
    Console::SetCursorPosition(ZONA_ANCHO / 2 - static_cast<int>(textoPeces.length()) / 2, 12);
    Console::WriteLine(gcnew String(textoPeces.c_str()));
    Console::SetCursorPosition(ZONA_ANCHO / 2 - static_cast<int>(textoTiempo.length()) / 2, 13);
    Console::WriteLine(gcnew String(textoTiempo.c_str()));

    Console::ForegroundColor = ConsoleColor::DarkRed;
    string fraseFinal = "\"El océano no necesita héroes perfectos, solo humanos que lo intenten otra vez.\"";
    Console::SetCursorPosition(ZONA_ANCHO / 2 - static_cast<int>(fraseFinal.length()) / 2, 16);
    Console::WriteLine(gcnew String(fraseFinal.c_str()));
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::DarkMagenta;
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 19, 19);
    Console::WriteLine("Presiona ENTER para volver al menú principal...");
    Console::ResetColor();

    ConsoleKeyInfo keyInfo;
    do {
        keyInfo = Console::ReadKey(true);
    } while (keyInfo.Key != ConsoleKey::Enter);
}


void animacionOceano() {
    Console::Clear();
    const int centroX = ZONA_ANCHO / 2;

    for (int frame = 0; frame < 10; frame++) {
        Console::Clear();

        Console::ForegroundColor = ConsoleColor::Cyan;
        Console::SetCursorPosition(centroX - 12, 16 - frame);
        Console::Write(" o ");
        Console::SetCursorPosition(centroX - 6, 18 - frame);
        Console::Write(" o ");
        Console::SetCursorPosition(centroX - 2, 17 - frame);
        Console::Write(" o ");
        Console::SetCursorPosition(centroX + 2, 15 - frame);
        Console::Write(" o ");
        Console::SetCursorPosition(centroX + 7, 19 - frame);
        Console::Write(" o ");
        Console::SetCursorPosition(centroX + 11, 16 - frame);
        Console::Write(" o ");
        Console::SetCursorPosition(centroX + 14, 18 - frame);
        Console::Write(" o ");
        Console::ResetColor();

        Console::SetCursorPosition(centroX - 8 + frame, 21);
        Console::ForegroundColor = ConsoleColor::Yellow;
        Console::Write("<°)))><"); // Pez libre
        Console::ResetColor();

        sleep_for(milliseconds(250));
    }

    Console::SetCursorPosition(centroX - 20, 23);
    Console::ForegroundColor = ConsoleColor::Blue;
    Console::Write("~~~~~~~~~~~~~ VIDA MARINA SALVADA ~~~~~~~~~~~~~");
    Console::ResetColor();

    sleep_for(milliseconds(1800));
}


void mostrarVictoria(int nivel, int puntaje, int peces, long long tiempo) {
    Console::Clear();

    Console::ForegroundColor = ConsoleColor::Green;
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 6, 3);
    Console::WriteLine("=== ¡VICTORIA! ===");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::Yellow;
    string mensaje1 = "¡Felicidades! Has salvado la vida marina liberando peces atrapados.";
    Console::SetCursorPosition(ZONA_ANCHO / 2 - mensaje1.length() / 2, 6);
    Console::WriteLine(gcnew String(mensaje1.c_str()));

    string mensaje2 = "Tu compromiso con el ecosistema marino es un ejemplo a seguir.";
    Console::SetCursorPosition(ZONA_ANCHO / 2 - mensaje2.length() / 2, 7);
    Console::WriteLine(gcnew String(mensaje2.c_str()));
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    string textoNivel = "Nivel alcanzado: " + to_string(nivel);
    string textoPuntaje = "Puntaje final: " + to_string(puntaje);
    string textoPeces = "Peces liberados: " + to_string(peces);
    string textoTiempo = "Tiempo total: " + to_string(tiempo) + " segundos";

    Console::SetCursorPosition(ZONA_ANCHO / 2 - textoNivel.length() / 2, 10);
    Console::WriteLine(gcnew String(textoNivel.c_str()));
    Console::SetCursorPosition(ZONA_ANCHO / 2 - textoPuntaje.length() / 2, 11);
    Console::WriteLine(gcnew String(textoPuntaje.c_str()));
    Console::SetCursorPosition(ZONA_ANCHO / 2 - textoPeces.length() / 2, 12);
    Console::WriteLine(gcnew String(textoPeces.c_str()));
    Console::SetCursorPosition(ZONA_ANCHO / 2 - textoTiempo.length() / 2, 13);
    Console::WriteLine(gcnew String(textoTiempo.c_str()));

    Console::ForegroundColor = ConsoleColor::DarkCyan;
    string fraseFinal = "\"Salvar la vida marina es salvar nuestro futuro.\"";
    Console::SetCursorPosition(ZONA_ANCHO / 2 - fraseFinal.length() / 2, 16);
    Console::WriteLine(gcnew String(fraseFinal.c_str()));
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::DarkMagenta;
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 22, 20);
    Console::WriteLine("Presiona ENTER para volver al menú principal...");
    Console::ResetColor();

    ConsoleKeyInfo keyInfo;
    do {
        keyInfo = Console::ReadKey(true);
    } while (keyInfo.Key != ConsoleKey::Enter);
}


void mostrarMensajePausa(bool enPausa) {
    if (enPausa) {
        string pausaMsg = "JUEGO EN PAUSA (Presiona 'C' para continuar)";
        Console::SetCursorPosition(ZONA_ANCHO / 2 - pausaMsg.length() / 2, ZONA_ALTO / 2);
        Console::BackgroundColor = ConsoleColor::Black;
        Console::ForegroundColor = ConsoleColor::Yellow;
        Console::Write(gcnew String(pausaMsg.c_str()));
        Console::ResetColor();
    }
}




void mostrarBienvenida() {
    Console::Clear();

    Console::SetCursorPosition(65, 5);
    Console::ForegroundColor = ConsoleColor::DarkRed;
    Console::Write("¡BIENVENIDO A LA AVENTURA MARINA!");
    Console::ResetColor();

    Console::SetCursorPosition(20, 8);
    Console::ForegroundColor = ConsoleColor::DarkGreen;
    Console::Write("PREPÁRATE PARA UNA MISIÓN: LIBERAR A LOS PECES ATRAPADOS");
    Console::SetCursorPosition(20, 9);
    Console::Write("EN REDES MÓVILES Y FRENAR LA PESCA DESCONTROLADA.");
    Console::ResetColor();

    Console::SetCursorPosition(20, 12);
    Console::ForegroundColor = ConsoleColor::DarkRed;
    Console::Write("Características del juego:");
    Console::ResetColor();
    Console::SetCursorPosition(22, 14);
    Console::ForegroundColor = ConsoleColor::White;
    Console::Write("• Niveles con dificultad creciente.");
    Console::SetCursorPosition(22, 15);
    Console::Write("• Riesgo y recompensa: rescata peces o pierde vidas.");
    Console::SetCursorPosition(22, 16);
    Console::Write("• Gráficos ASCII retro, estilo nostálgico.");
    Console::ResetColor();

    Console::SetCursorPosition(20, 19);
    Console::ForegroundColor = ConsoleColor::DarkRed;
    Console::Write("Controles:");
    Console::ResetColor();
    Console::SetCursorPosition(22, 21);
    Console::ForegroundColor = ConsoleColor::White;
    Console::Write("W/A/S/D - Mover al buzo.");
    Console::SetCursorPosition(22, 22);
    Console::Write("X - Pausar | C - Continuar.");
    Console::SetCursorPosition(22, 23);
    Console::Write("ESC - Volver al menú principal.");
    Console::ResetColor();

    Console::SetCursorPosition(80, 12);
    Console::ForegroundColor = ConsoleColor::DarkRed;
    Console::Write("Objetivo:");
    Console::ResetColor();
    Console::SetCursorPosition(80, 13);
    Console::ForegroundColor = ConsoleColor::White;
    Console::Write("Libera peces de las redes y salva la vida marina.");
    Console::ResetColor();

    Console::SetCursorPosition(65, 26);
    Console::ForegroundColor = ConsoleColor::DarkGreen;
    Console::Write("========= MENÚ =========");
    Console::ResetColor();
    Console::SetCursorPosition(66, 28);
    Console::ForegroundColor = ConsoleColor::White;
    Console::Write("1. Iniciar misión");
    Console::SetCursorPosition(66, 29);
    Console::Write("2. Créditos");
    Console::SetCursorPosition(66, 30);
    Console::Write("0. Salir");
    Console::ResetColor();

    Console::SetCursorPosition(62, 32);
    Console::ForegroundColor = ConsoleColor::Magenta;
    Console::Write("Selecciona una opción: ");
    Console::ResetColor();
    Console::ForegroundColor = ConsoleColor::DarkYellow;
}




void mostrarInicio() { Console::Clear(); dibujarInicio(); Thread::Sleep(1000); }

void mostrarNivel1() {
    Console::Clear();

    Console::ForegroundColor = ConsoleColor::DarkYellow;
    Console::SetCursorPosition(65, 6);
    Console::Write("    INICIO DEL NIVEL 1 ");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(28, 9);
    Console::Write("Estás a punto de sumergirte en las aguas contaminadas...");

    Console::SetCursorPosition(28, 10);
    Console::Write("Tu misión es clara: rescatar a los peces atrapados por redes y basura.");

    Console::SetCursorPosition(28, 11);
    Console::Write("Ten cuidado con las redes móviles. Si te tocan, perderás una vida.");

    Console::ForegroundColor = ConsoleColor::Cyan;
    Console::SetCursorPosition(28, 14);
    Console::Write(">> Objetivos del nivel:");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(31, 16);
    Console::Write("- Rescata peces hasta alcanzar 20 puntos.");
    Console::SetCursorPosition(31, 17);
    Console::Write("- Evita las redes en movimiento.");
    Console::SetCursorPosition(31, 18);
    Console::Write("- Recoge estrellas para recuperar vidas perdidas.");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::DarkRed;
    Console::SetCursorPosition(28, 21);
    Console::Write(">> Recordatorio de controles:");
    Console::ResetColor();

    Console::SetCursorPosition(31, 23);
    Console::ForegroundColor = ConsoleColor::White;
    Console::Write("- W/A/S/D movimiento");
    Console::SetCursorPosition(31, 24);
    Console::Write("- 'X' pausar el juego");
    Console::SetCursorPosition(31, 25);
    Console::Write("- 'ESC' para salir al menú principal");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::Green;
    Console::SetCursorPosition(63, 30);
    Console::Write("Presiona ENTER para comenzar...");
    Console::ResetColor();

    ConsoleKeyInfo keyInfo;
    do {
        keyInfo = Console::ReadKey(true);
    } while (keyInfo.Key != ConsoleKey::Enter);
}

void mostrarNivel2() {
    Console::Clear();

    Console::ForegroundColor = ConsoleColor::DarkYellow;
    Console::SetCursorPosition(68, 3);
    Console::Write("     NIVEL 2    ");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::Green;
    Console::SetCursorPosition(31, 6);
    Console::Write("¡Felicidades por superar el Nivel 1!");
    Console::SetCursorPosition(31, 7);
    Console::Write("Eso demuestra tu compromiso con la lucha contra la contaminación.");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::DarkCyan;
    Console::SetCursorPosition(40, 9);
    Console::Write("\"Cada red que atrapa un pez, es una vida menos en el océano...\"");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(26, 11);
    Console::Write("Las redes se han vuelto más rápidas, y el océano más oscuro.");
    Console::SetCursorPosition(26, 12);
    Console::Write("Ahora debes rescatar aún más peces y evitar a la amanezas.");

    Console::ForegroundColor = ConsoleColor::Cyan;
    Console::SetCursorPosition(26, 15);
    Console::Write(">> Objetivos del nivel:");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(29, 17);
    Console::Write("- Alcanzar 40 puntos para completar el nivel.");
    Console::SetCursorPosition(29, 18);
    Console::Write("- Esquivar redes más veloces.");
    Console::SetCursorPosition(29, 19);
    Console::Write("- Recoger estrellas para recuperar vidas.");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::DarkRed;
    Console::SetCursorPosition(26, 22);
    Console::Write(">> Controles:");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(29, 24);
    Console::Write(" - W/A/S/D para moverse.");
    Console::SetCursorPosition(29, 25);
    Console::Write(" - 'X' para pausar | 'C' para continuar.");
    Console::SetCursorPosition(29, 26);
    Console::Write(" - 'ESC' para regresar al menú.");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::Green;
    Console::SetCursorPosition(56, 30);
    Console::Write("Presiona ENTER para continuar tu misión...");
    Console::ResetColor();

    ConsoleKeyInfo keyInfo;
    do {
        keyInfo = Console::ReadKey(true);
    } while (keyInfo.Key != ConsoleKey::Enter);
}

void mostrarNivel3() {
    Console::Clear();

    Console::ForegroundColor = ConsoleColor::DarkYellow;
    Console::SetCursorPosition(70, 3);
    Console::Write("    NIVEL 3    ");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::Green;
    Console::SetCursorPosition(32, 6);
    Console::Write("¡Has superado el Nivel 2, gran trabajo!");
    Console::SetCursorPosition(32, 7);
    Console::Write("Tu esfuerzo refleja un verdadero compromiso con el océano.");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::DarkCyan;
    Console::SetCursorPosition(38, 9);
    Console::Write("\"La vida en el mar no se recupera con palabras, sino con acciones.\"");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(28, 11);
    Console::Write("La batalla final ha comenzado. Las redes son más agresivas,");
    Console::SetCursorPosition(28, 12);
    Console::Write("y el océano está en su punto más crítico. Solo tú puedes salvarlo.");

    Console::ForegroundColor = ConsoleColor::Cyan;
    Console::SetCursorPosition(28, 15);
    Console::Write(">> Objetivos del nivel:");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(31, 17);
    Console::Write("• Alcanzar 60 puntos para completar el juego.");
    Console::SetCursorPosition(31, 18);
    Console::Write("• Esquivar redes rápidas y frecuentes.");
    Console::SetCursorPosition(31, 19);
    Console::Write("• Recoger estrellas para recuperar vidas perdidas.");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::DarkRed;
    Console::SetCursorPosition(28, 22);
    Console::Write(">> Controles:");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(31, 24);
    Console::Write(" - W/A/S/D para moverse.");
    Console::SetCursorPosition(31, 25);
    Console::Write(" - 'X' para pausar | 'C' para continuar.");
    Console::SetCursorPosition(31, 26);
    Console::Write(" - 'ESC' para regresar al menú.");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::Green;
    Console::SetCursorPosition(53, 30);
    Console::Write("Presiona ENTER para enfrentar el desafío final...");
    Console::ResetColor();

    ConsoleKeyInfo keyInfo;
    do {
        keyInfo = Console::ReadKey(true);
    } while (keyInfo.Key != ConsoleKey::Enter);
}



void mostrarCreditos() {
    Console::Clear();

    Console::ForegroundColor = ConsoleColor::DarkYellow;
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 7, 3);
    Console::WriteLine("== CRÉDITOS ==");
    Console::ResetColor();

    Console::ForegroundColor = ConsoleColor::White;
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 30, 6);
    Console::WriteLine("Este videojuego fue desarrollado por estudiantes de la UPC:");

    Console::ForegroundColor = ConsoleColor::Cyan;
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 10, 9);
    Console::WriteLine(" - Ilder Ojeda");
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 10, 10);
    Console::WriteLine(" - Adriano Matos");
    Console::SetCursorPosition(ZONA_ANCHO / 2 - 10, 11);
    Console::WriteLine(" - Selim Calderón");
    Console::ResetColor();

    Console::SetCursorPosition(ZONA_ANCHO / 2 - 30, 14);
    Console::ForegroundColor = ConsoleColor::Gray;
    Console::WriteLine("\"Un proyecto inspirado en la protección de la vida marina.\"");
    Console::ResetColor();

    Console::SetCursorPosition(ZONA_ANCHO / 2 - 22, 18);
    Console::ForegroundColor = ConsoleColor::DarkMagenta;
    Console::WriteLine("Gracias por jugar y ayudar a crear conciencia.");
    Console::ResetColor();

    Console::SetCursorPosition(ZONA_ANCHO / 2 - 20, 21);
    Console::ForegroundColor = ConsoleColor::DarkGreen;
    Console::Write("Presiona ENTER para regresar al menú...");
    Console::ResetColor();

    ConsoleKeyInfo keyInfo;
    do {
        keyInfo = Console::ReadKey(true);
    } while (keyInfo.Key != ConsoleKey::Enter);
}
