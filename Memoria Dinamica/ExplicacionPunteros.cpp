#include <iostream>
#include <queue>
#include <string>
#include <stack>
#include <vector>
using namespace std;

int main() {


	//Posicion de memoria de una variable:
	int numero = 5;

	cout << &numero << endl;

	//Almacenar punteros 

	int numero2 = 5;
	int* puntero = &numero2;
	cout << numero2 << endl;
	cout << *puntero << endl;
	cout << puntero << endl;
	cout << &numero2 << endl;	

	*puntero = 10;
	cout << "Despues de modificar el puntero: la variable ha cambiado ha " << numero2 << endl;

}

