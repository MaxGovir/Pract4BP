#include <iostream>
using namespace std;

int main() {
    int a1, d, n;
    cout << "Enter first element (a1): ";
    cin >> a1;
    cout << "Enter difference (d): ";
    cin >> d;
    cout << "Enter number of elements (n): ";
    cin >> n;
    int product = 1; 

    for (int k = 1; k <= n; k++) {
        int ak = a1 + (k - 1) * d; // k-element
        product *= ak;             // Multiply
    }

    cout << "Product of first " << n << " elements: \n" << product; //ak?=a1?+(k?1)?d
}
