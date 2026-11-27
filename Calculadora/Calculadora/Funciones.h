#pragma once
#ifndef FUNCIONES_H
#define FUCIONES_H
#include "Excepciones.h"
#include "Matriz.h"

// Función 01 - Validar la entrada de un dato tipo int.
void validacionInt(int& num, int min, int max);

// Función 02 - Limpiar la pantalla.
void limpiarPantalla();

// Función 03 - Construye la matriz
Matriz construirMatriz();

// Función 04 - Dibujar matriz
void dibujarMatriz(const Matriz* m);

#endif