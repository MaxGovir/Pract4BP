#include <iostream>
using namespace std;

int main()
{
    int factorial;
    cout << "Enter a number for a factorial: ";
    cin >> factorial;
    int* f = &factorial;
    int fact = 1;

    for (int i = 1; i <= *f; i++) {
        fact *= i;
    }
    cout << *f << "! = \t" << fact << endl;
    return 0;
}
