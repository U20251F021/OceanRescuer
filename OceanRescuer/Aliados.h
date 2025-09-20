#pragma once
#include "pch.h"

// --- PEZ ---
static const int PEZ_ALTO = 3;
static const int PEZ_ANCHO = 9;
extern int pezX, pezY;
void InicializarPez(int nivelActual);
void borrarPez(int nivelActual);
void mostrarPez();

// --- ESTRELLA ---
static const int ESTRELLA_ALTO = 3;
static const int ESTRELLA_ANCHO = 5;
extern int estrellaX, estrellaY;
extern bool estrellaVisible;
void InicializarEstrella(int nivelActual);
void borrarEstrella(int nivelActual);
void mostrarEstrella();
void GestionarAparicionEstrella(int vidas, int vidasMaximas, int nivelActual);
