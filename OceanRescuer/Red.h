#pragma once
#include "pch.h"

static const int ALTO_OBSTACULO = 2;
static const int ANCHO_OBSTACULO = 5;
static const int MAX_RED_DIN = 8;

extern int posXDin[MAX_RED_DIN];
extern int posYDin[MAX_RED_DIN];
extern int numRedDin;

void InicializarRedesDinamicas(int cuenta, int nivelActual);
void MoverRedesDinamicas(int nivelActual);
void MostrarRedesDinamicas();
void BorrarRedesDinamicas(int nivelActual);
