#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

int main() {
    string a, b, c;
    cout << "Enter a: "; cin >> a;
    cout << "Enter b: "; cin >> b;
    cout << "Enter c: "; cin >> c;

    while (a > b || b > c) {
        if (a > b) swap(a, b);
        if (b > c) swap(b, c);
    }

    cout << "vivod: " << a << ", " << b << ", " << c;

}
