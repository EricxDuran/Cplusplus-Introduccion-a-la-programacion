#include <iostream>
#include <queue>
#include <string>
#include <stack>
#include <vector>
using namespace std;

int main() {

	int a = 5;
	int b = 10;

	int* ptr = &a;

	*ptr = 20;
	
	ptr = &b;

	*ptr = 30;

	cout << a << endl;
	cout << b << endl;
	cout << *ptr << endl;

	return 0;
}

