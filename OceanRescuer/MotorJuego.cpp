#include "pch.h"
#include "MotorJuego.h"
#include "Escenarios.h"
#include "Mapa.h"
#include "Jugador.h"
#include "Aliados.h"
#include "Red.h"
#include "Colisiones.h"
using namespace std;



void RestaurarBloque(int x, int y, int nivelActual) {
    if (x < 0 || x >= ZONA_ANCHO || y < 0 || y >= ZONA_ALTO) return;

    const char (*mapa)[ZONA_ANCHO + 1];

    if (nivelActual == 1) {
        mapa = Mapa1;
    }
    else if (nivelActual == 2) {
        mapa = Mapa2;
    }
    else {
        mapa = Mapa3;
    }

    char fc = mapa[y][x];

    Console::SetCursorPosition(x, y);

    switch (fc) {
    case ' ':
        Console::BackgroundColor = (nivelActual == 1 || nivelActual == 2) ? ConsoleColor::Blue : ConsoleColor::DarkBlue;
        Console::ForegroundColor = Console::BackgroundColor;
        break;
    case '-': case '/': case '\\': case '.': case '|':
        Console::ForegroundColor = ConsoleColor::DarkGray;
        Console::BackgroundColor = ConsoleColor::DarkGray;
        break;
    case ',':
        Console::ForegroundColor = (nivelActual == 1) ? ConsoleColor::Cyan : ConsoleColor::DarkGreen;
        Console::BackgroundColor = (nivelActual == 1) ? ConsoleColor::Cyan : ConsoleColor::DarkGreen;
        break;
    case '^':
        Console::ForegroundColor = ConsoleColor::Green;
        Console::BackgroundColor = ConsoleColor::Green;
        break;
    case ':':
        Console::ForegroundColor = ConsoleColor::Red;
        Console::BackgroundColor = ConsoleColor::DarkRed;
        break;
    case '_':
        Console::ForegroundColor = (nivelActual == 2) ? ConsoleColor::Yellow : ConsoleColor::DarkYellow;
        Console::BackgroundColor = (nivelActual == 2) ? ConsoleColor::Yellow : ConsoleColor::DarkYellow;
        break;
    case '~':
        Console::ForegroundColor = ConsoleColor::DarkCyan;
        Console::BackgroundColor = ConsoleColor::DarkCyan;
        break;
    default:
        Console::ForegroundColor = ConsoleColor::Blue;
        Console::BackgroundColor = (nivelActual == 1) ? ConsoleColor::Cyan : ConsoleColor::Blue;
        break;
    }
    Console::Write("{0}", (wchar_t)fc);
    Console::ResetColor();
}

static void DibujarHUD(int vidas, int vidasMaximas, int peces, int puntaje, int objetivo, long long tiempo) {
    Console::SetCursorPosition(0, ZONA_ALTO);
    Console::ForegroundColor = ConsoleColor::Red;
    Console::BackgroundColor = ConsoleColor::Black;

    // Construir cada parte por separado (más ordenado)
    string infoVidas = "Vidas: " + to_string(vidas) + "/" + to_string(vidasMaximas);
    string infoPeces = "Peces: " + to_string(peces);
    string infoPuntaje = "Puntaje: " + to_string(puntaje) + "/" + to_string(objetivo);
    string infoTiempo = "Tiempo: " + to_string(tiempo) + "s";
    string infoControles = "ESC: salir   X: pausar";

    // Unir todo en un solo string
    string hud = infoVidas + "   " + infoPeces + "   " + infoPuntaje + "   " + infoTiempo + "   " + infoControles;

    Console::Write(gcnew String(hud.c_str()));
    Console::ResetColor();
}

static GameStatus EjecutarNivel(int nivel, int& vidas, int vidasMaximas, int& puntajeNivel, int& pecesRescatados, Stopwatch^ cronometro) {
    int objetivo = (nivel == 1) ? 20 : (nivel == 2) ? 40 : 60;

    if (nivel == 1) { mostrarNivel1(); mostrarMapa1(); }
    else if (nivel == 2) { animacionOceano(); mostrarNivel2(); mostrarMapa2(); }
    else { animacionOceano(); mostrarNivel3(); mostrarMapa3(); }

    int numRedes = (nivel == 1) ? 4 : (nivel == 2) ? 6 : 10;
    InicializarRedesDinamicas(numRedes, nivel);
    InicializarPez(nivel);

    int x, y;
    InicializarJugador(x, y, nivel);

    cronometro->Start();
    bool enPausa = false;

    while (true) {
        // --- PASO 1: MANEJO DE ENTRADA (INPUT) Y PAUSA ---
        char key = 0;

        //Salir del juego
        if (Console::KeyAvailable) {
            ConsoleKeyInfo keyInfo = Console::ReadKey(true);
            if (keyInfo.Key == ConsoleKey::Escape) {
                return GameStatus::QuitToMenu; 
            }
            key = tolower((char)keyInfo.KeyChar);
        }
        //Puasa
        if (key == 'x') {
            enPausa = true;
            cronometro->Stop();
            mostrarMensajePausa(true);
        }
		//Reanudar
        else if (enPausa && key == 'c') {
            enPausa = false;
            cronometro->Start();
            if (nivel == 1) mostrarMapa1();
            else if (nivel == 2) mostrarMapa2();
            else mostrarMapa3();
        }

        if (enPausa) {
            Thread::Sleep(10);
            continue;
        }

        // --- PASO 2: BORRAR TODO EN SUS POSICIONES ANTIGUAS ---
        BorrarBuzo(x, y, nivel);
        BorrarRedesDinamicas(nivel);
        if (estrellaVisible) borrarEstrella(nivel);
        borrarPez(nivel);

        // --- PASO 3: ACTUALIZAR ESTADO Y POSICIONES ---
        MoverRedesDinamicas(nivel);

        if (key != 0) {
            int nx = x, ny = y;
            if (key == 'a') nx--;
            if (key == 'd') nx++;
            if (key == 'w') ny--;
            if (key == 's') ny++;
            if (!ColisionaConMapa(nx, ny, BUZO_ANCHO, BUZO_ALTO, nivel)) {
                x = nx;
                y = ny;
            }
        }

        GestionarAparicionEstrella(vidas, vidasMaximas, nivel);

        // --- PASO 4: MANEJAR COLISIONES ---
        if (ColisionaConRedDinamica(x, y)) {
            vidas--;
            if (vidas <= 0) break;
            BorrarBuzo(x, y, nivel);
            InicializarJugador(x, y, nivel);
            Thread::Sleep(500);
        }
        if (ColisionJugadorPez(x, y)) {
            puntajeNivel += 5;
            pecesRescatados++;
            InicializarPez(nivel);
        }
        if (ColisionJugadorEstrella(x, y)) {
            if (vidas < vidasMaximas) vidas++;
            borrarEstrella(nivel);
            estrellaVisible = false;
        }

        // --- PASO 5: DIBUJAR TODO ---
        long long tiempoActual = cronometro->ElapsedMilliseconds / 1000;
        DibujarHUD(vidas, vidasMaximas, pecesRescatados, puntajeNivel, objetivo, tiempoActual);

        MostrarRedesDinamicas();
        mostrarPez();
        if (estrellaVisible) mostrarEstrella();
        mostrarBuzo(x, y);

        // --- PASO 6: COMPROBAR FIN DE NIVEL ---
        if (puntajeNivel >= objetivo) break;
        if (vidas <= 0) break;

        Thread::Sleep(50);
    }

    cronometro->Stop();
    if (puntajeNivel >= objetivo) return GameStatus::LevelComplete;
    return GameStatus::GameOver;
}

void IniciarJuego() {
    Console::CursorVisible = false;
    Console::SetWindowSize(std::min(ZONA_ANCHO, Console::LargestWindowWidth), std::min(ZONA_ALTO + 2, Console::LargestWindowHeight));
    Console::SetBufferSize(ZONA_ANCHO, ZONA_ALTO + 2);
    srand((unsigned)time(nullptr));

    Stopwatch^ cronometro = gcnew Stopwatch();
    int pecesRescatados = 0;
    int nivelActual = 1;

    while (nivelActual <= 3) {
        int vidas, vidasMaximas;
        int puntajeNivel = 0;

        if (nivelActual == 1) { vidas = 3; vidasMaximas = 3; }
        else if (nivelActual == 2) { vidas = 4; vidasMaximas = 4; }
        else { vidas = 6; vidasMaximas = 6; }

        GameStatus status = EjecutarNivel(nivelActual, vidas, vidasMaximas, puntajeNivel, pecesRescatados, cronometro);

        if (status == GameStatus::LevelComplete) {
            nivelActual++;
        }
        else if (status == GameStatus::QuitToMenu) {
            Console::Clear();
            return; 
        }
        else {
            mostrarGameOver(nivelActual, puntajeNivel, pecesRescatados, cronometro->ElapsedMilliseconds / 1000);
            Console::ReadKey(true);
            return;
        }
    }

    mostrarVictoria(3, 60, pecesRescatados, cronometro->ElapsedMilliseconds / 1000);
    Console::ReadKey(true);
}