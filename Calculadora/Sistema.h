#pragma once
#ifndef SISTEMA_H
#define SISTEMA_H
#include "Matriz.h"
#include "Funciones.h"
#include <list>

class Sistema
{
private:
	std::list<Matriz> matrices;

public:
	// Método 1
	void agregarMatriz();
};

#endif