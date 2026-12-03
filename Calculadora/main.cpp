#include <iostream>
#ifdef _WIN32
#include <Windows.h>
#endif
#include "Funciones.h"
using namespace std;

int main() {
#ifdef _WIN32
  SetConsoleOutputCP(CP_UTF8);
#endif
  Matriz matriz = construirMatriz();
  Matriz *m = &matriz;
  m->dibujarMatriz();
}
