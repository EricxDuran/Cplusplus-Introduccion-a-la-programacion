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

	while (num != -1)
	{
		cout << "Introduce numeros, cuando quieras parar pon -1: " << endl;
		cin >> num;
		numeros.push_back(num);

	}

	for (int i = 0; i < numeros.size(); i++)
	{
		sumaTotal += numeros[i];
		numeros.erase(numeros.begin() + i);
		i--;
	}
	cout << "La suma total es: " << sumaTotal << endl;
}
