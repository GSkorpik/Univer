#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "Enter x: ";
    double x;
    cin >> x;

    double q = 1, sum = 1;
    const int N = 7;

    for (int i = 1; i <= N; ++i) {
        q *= x / i;
        sum += q;
    }

    cout << "expT= " << sum << endl;
    cout << "exp=  " << exp(x) << endl;

}
