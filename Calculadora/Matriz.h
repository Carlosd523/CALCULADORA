#pragma once
#ifndef MATRIZ_H
#define MATRIZ_H
#include <vector>

class Matriz
{
private:
	// --- Atributos matriz ---
	int m_filas;
	int m_columnas;
	std::vector<std::vector<double>> m_datos;

public:
	// Constructor por defecto
	Matriz();

	// Constructor por parámetros
	Matriz(int filas, int columnas);

	// Dibujar matriz
	void dibujarMatriz();

	// Métodos get
	int getFilas() const;
	int getColumnas() const;

	// Lectores operator
	std::vector<double>& operator[](size_t i) { return m_datos[i]; }
	const std::vector<double>& operator[](size_t i) const { return m_datos[i]; }
};

#endif