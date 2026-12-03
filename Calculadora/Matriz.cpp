#include "Matriz.h"
#include <iostream>

// Constructor por defecto
Matriz::Matriz() {
	m_filas = 0;
	m_columnas = 0;
}

// Constructor por parámetros
Matriz::Matriz(int filas, int columnas) 
	: m_filas(filas), m_columnas(columnas), m_datos(filas, std::vector<double>(columnas, 0.0)) {}

void Matriz::dibujarMatriz() {
	for (int i = 0; i < m_filas; i++) {
		std::cout << "|";
		for (int j = 0; j < m_columnas; j++) {
			std::cout << " " << m_datos[i][j] << " ";
		}
		std::cout << "|" << std::endl;
	}
}

// Métodos get
int Matriz::getFilas() const { return m_filas; }
int Matriz::getColumnas() const  { return m_columnas; }