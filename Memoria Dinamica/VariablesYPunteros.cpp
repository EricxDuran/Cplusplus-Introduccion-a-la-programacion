#include <iostream>
#include <queue>
#include <string>
#include <stack>
#include <vector>
using namespace std;

int main() {
	int a = 0;

	cout << "Introduce el valor de a: ";
	cin >> a;

	int* punteroMemoria = &a;
	int** punteroMemoria2 = &punteroMemoria;

	**punteroMemoria2 = *punteroMemoria + 1;

	cout << "Valor de a: " << a << endl;
	cout << "Valor mediante el segundo puntero: " << *punteroMemoria << endl;
	cout << "Valor mediante el tercer puntero: " << **punteroMemoria2 << endl;

	return 0;
}


