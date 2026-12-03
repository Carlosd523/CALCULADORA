#include "Funciones.h"
#include <iostream>
#include <cctype>
#include <limits>

// Función 01 - Valida la entrada de un dato tipo int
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

// Función 02 - Valida la entrada de un dato tipo double
void validacionDouble(double& num, double min, double max) {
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

// Función 03 - Limpia la pantalla.
void limpiarPantalla() {
	cout << "Presione Enter para continuar...";
	cin.clear();
	system("cls");
}

// Función 04 - Construye la matriz
Matriz construirMatriz() {
	// --- Variables ---
	int columnas = 0, filas = 0;

	cout << "Número de filas (1 - 20): ";
	validacionInt(filas, 1, 20);
	cout << "Número de columnas (1 - 20): ";
	validacionInt(columnas, 1, 20);

	Matriz matriz_nueva = Matriz(filas, columnas);

	for (int i = 0; i < matriz_nueva.getFilas(); i++) {
		for (int j = 0; j < matriz_nueva.getColumnas(); j++) {
			double elemento = 0;
			matriz_nueva.dibujarMatriz();
			cout << "Elemento: ";
			validacionDouble(elemento, -100000, 10000);
			matriz_nueva[i][j] = elemento;
			cin.clear();
			system("cls");
		}
	}
	return matriz_nueva;
}
