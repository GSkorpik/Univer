#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "Enter x: ";
    double n;
    cin >> n;

    double q = 1, p = 1;

    for (int i = 0; i == n; ++i) {
        p *= (1 + pow(1 / 2, 2 * i));

    }
    cout << "p= " << p;


}
