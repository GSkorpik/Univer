#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    double p, p1;

    cout << "n: "; cin >> n;
    cout << "p: "; cin >> p;
    cout << "p1: "; cin >> p1;

    double q = (1 - p) * (1 - p1);
    double P_A;

    
    if (q == 1.0) {
        P_A = 0.0;
    }
    else {
        P_A = p * (1 - p1) * (1 - pow(q, n)) / (1 - q);
    }
    cout << "P(A) = " << P_A << endl;
}

