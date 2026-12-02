#include <iostream>
#include "Funciones.h"
using namespace std;

int main() {
	Matriz matriz = construirMatriz();
	Matriz* m = &matriz;
	m->dibujarMatriz();
}