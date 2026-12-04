#include <iostream>
#include <queue>
#include <string>
#include <stack>
#include <vector>
using namespace std;

int main() {

	vector<int> enteros;

	cout << "Ingrese 5 numeros enteros: " << endl;

	for (int i = 0; i < 5; i++) {
		int num;
		cin >> num;
		enteros.push_back(num);
	}

	cout << "Los numeros ingresados son: " << endl;
	for (size_t i = 0; i < enteros.size(); i++)
	{
		cout << enteros[i] << " ";
	}


	cout << "\nIngrese el índice del número que desea modificar (0-4): ";
	int indice;
	cin >> indice;

	int* ptr = &enteros[indice];

	cout << "Valor del elemento: " << *ptr << endl;
	cout << "Dirección de memoria: " << ptr << endl;

	cout << "Ingrese el nuevo valor: ";
	cin >> *ptr;

	cout << "Los números actualizados son: " << endl;
	for (size_t i = 0; i < enteros.size(); i++)
	{
		cout << enteros[i] << " ";
	}
	cout << endl;
}
