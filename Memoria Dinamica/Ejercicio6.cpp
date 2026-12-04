#include <iostream>
#include <queue>
#include <string>
#include <stack>
#include <vector>
using namespace std;

int main() {

	vector<int> numeros;
	int num = 0;
	int sumaTotal = 0;
	int nuevoNum = 0;
	int posicion = 0;

	while (num != -1)
	{
		cout << "Introduce numeros, cuando quieras parar pon -1: " << endl;
		cin >> num;
		numeros.push_back(num);

	}

	cout << "Introduce un numero y una posicion para insertarlo: " << endl;
	cin >> nuevoNum >> posicion;
	numeros.insert(numeros.begin() + posicion, nuevoNum);
	
	cout << "Los numeros son: " << endl;

	for (int i = 0; i < numeros.size(); i++)
	{
		cout << numeros[i] << endl;
	}
	


}

