#include "Funciones.h"
#include <iostream>
#include <cctype>

// Función 01 - Valida la entrada de un dato tipo int.
void validacionInt(int& num, int min, int max) {
	bool validacion = false;
	do {
		try {
			cin >> num;
			if (cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				throw DatoInvalido();
			}
			else if (num < min || num > max) {
				throw DatoFueraDelRango(num, min, max);
			}
			else {
				validacion = true;
			}
		}
		catch (DatoInvalido& e) {
			cout << e.what() << endl;
			cout << "Intente nuevamente: ";
		}
		catch (DatoFueraDelRango& e) {
			cout << e.what() << endl;
			cout << "Intente nuevamente: ";
		}
	} while (!validacion);
}

// Función 02 - Limpia la pantalla.
void limpiarPantalla() {
	cout << "Presione Enter para continuar...";
	cin.clear();
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cin.get();

	system("cls");
}


Matriz construirMatriz() {
	// --- Variables ---
	int columnas = 0, filas = 0;

	cout << "Número de filas (1 - 20): ";
	validacionInt(filas, 1, 20);
	cout << "Número de columnas (1 - 20): ";
	validacionInt(columnas, 1, 20);

	Matriz matriz_nueva = Matriz(filas, columnas);
	return matriz_nueva;
}

void dibujarMatriz(const Matriz* m) {
	for (int i = 0; i < m->getFilas(); i++) {
		cout << "|";
		for (int j = 0; j < m->getColumnas(); j++) {
			cout << " " << (*m)[i][j] << " ";
		}
		cout << "|" << endl;
	}
}