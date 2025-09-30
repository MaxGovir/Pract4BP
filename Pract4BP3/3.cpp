#include <iostream>
using namespace std;

int main () 
{
	int Our_number;
	int* f = &Our_number;
	cout << "Enter a number for number: ";
	cin >> *f;

	int sum = 0;
	for (int i = 0; i <= *f; i++) {
		if (i % 2 == 0) {
			sum += i;
		}
	}

	cout << "Sum of even numbers from 0 to " << *f << ": \n" << sum;

}