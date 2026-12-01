#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
using namespace std;

double f(double x, double a, double b, double c) {
    return a * sin(x) + b * cos(x) - c;
}

int main() {
    double a, b, c;
    cout << "Enter a: "; cin >> a;
    cout << "Enter b: "; cin >> b;
    cout << "Enter c: "; cin >> c;

    double R = sqrt(a * a + b * b);
    double alpha = atan2(b, a);
    if (R == 0 and c == 0) {
        cout << "Any num (0 = 0)" << endl;
    }

    else if (abs(c) > R) {
        cout << "No solutions (|c| > R)" << endl;
    }

    else if (abs(c) == R) {
        double x1 = asin(c / R) - alpha;

        cout << "x = " << x1 << " rad" << endl;

        cout << "f(x) = " << f(x1, a, b, c) << endl;
    }

    else {
        double x1 = asin(c / R) - alpha;
        double x2 = M_PI - asin(c / R) - alpha;

        cout << "Rezultaty (rad):" << endl;
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;

        cout << "f(x1) = " << f(x1, a, b, c) << endl;
        cout << "f(x2) = " << f(x2, a, b, c) << endl;
    }

}
