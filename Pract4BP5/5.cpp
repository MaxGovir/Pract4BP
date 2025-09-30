#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;
const double PI = 3.14159265358979323846;

int main()
{
    double h = 0.01;   // step
    double end = PI;   // end

    cout << fixed << setprecision(4);
    cout << "   x   |   cos(x)" << endl;
    cout << "-------------------" << endl;

    for (int i = 0; i * h <= end; i++) {
        double x = i * h;
        cout << setw(6) << x << " | " << setw(8) << cos(x) << endl;
    }

    return 0;
}
