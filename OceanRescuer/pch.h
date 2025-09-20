#pragma once

#ifndef PCH_H
#define PCH_H

#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>
#include <algorithm>
#include <conio.h>

using namespace System;
using namespace System::Threading;
using namespace System::Diagnostics;

const int ZONA_ALTO = 44;
const int ZONA_ANCHO = 156;

enum class GameStatus { LevelComplete, GameOver, QuitToMenu };

#endif //PCH_H