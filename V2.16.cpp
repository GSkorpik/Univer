#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double A;
    cout << "Enter A: "; cin >> A;

    if (A<=-1.0 or A >= M_E) {
        cout << "A >= e. Metod ne primenim" << endl;
        return 0;
    }

    double x = 0;
    const double EPS = 1e-6;
    int iter = 0; 

    do {
        x = A * exp(-x);
        iter++;
    } while (abs(x - A * exp(-x)) > EPS);

    cout << " x = " << x << endl;
    cout << "Iteraciy: " << iter << endl;

}
