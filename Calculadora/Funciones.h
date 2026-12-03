#pragma once
#ifndef FUNCIONES_H
#define FUCIONES_H
#include "Excepciones.h"
#include "Matriz.h"

// Función 01 - Validar la entrada de un dato tipo int
void validacionInt(int& num, int min, int max);

// Función 02 - Valida la entrada de un dato tipo double
void validacionDouble(double& num, double min, double max);

// Función 03 - Limpiar la pantalla.
void limpiarPantalla();

// Función 04 - Construye la matriz
Matriz construirMatriz();

#endif