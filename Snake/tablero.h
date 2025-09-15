#pragma once
#include "utils.h"
#include "const.h"
#include <vector>

using namespace std;

void inicializarTablero(char tablero[NumFil][NumColum], Position& cabezaPos, vector<Position>& cuerpoSerpiente);
void dibujarTablero(char tablero[NumFil][NumColum]);
void actualizarTablero(char tablero[NumFil][NumColum], Position& cabezaPos, vector<Position>& cuerpoSerpiente, Position& fruta);