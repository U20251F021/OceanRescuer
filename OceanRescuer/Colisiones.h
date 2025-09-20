#pragma once
#include "pch.h"

bool ColisionJugadorPez(int xJ, int yJ);
bool ColisionaConRedDinamica(int xJ, int yJ);
bool ColisionJugadorEstrella(int xJ, int yJ);
bool ColisionaConMapa(int x, int y, int ancho, int alto, int nivelActual);
