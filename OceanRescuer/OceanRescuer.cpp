#include "pch.h"
#include "MotorJuego.h"
#include "Escenarios.h"
#include "iostream"
using namespace std;

int main(cli::array<System::String^>^ args)
{
    int opcion;

    mostrarInicio();

    do {
        Console::CursorVisible = true;
        mostrarBienvenida();
       
		
		cin >> opcion;    
        switch (opcion) {
        case 1:
            IniciarJuego();
            break;
       
        case 2:
            mostrarCreditos();
            Console::ReadKey(true);
            break;
        case 0:
			Console::Clear();
			Console::ForegroundColor = ConsoleColor::DarkYellow;  
			Console::WriteLine("Gracias por jugar Ocean Rescuer!"); 
            Console::WriteLine("Saliendo...");
            Thread::Sleep(1000);
            break;
        default:
            Console::WriteLine("Opcion invalida. Intente de nuevo.");
            Thread::Sleep(1000);
            break;
        }
    } while (opcion != 0);
     
    return 0;
}