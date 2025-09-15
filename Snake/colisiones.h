#pragma once
#include "const.h"
#include "utils.h"
#include <vector>

using namespace std;

bool colisionBordes(Position& cabezaPos);
bool colisionCuerpo(Position& cabezaPos, vector<Position>& cuerpoSerpiente);