#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>

using namespace std;
const double g = 9.8;
//№2
int main() {
	double V,alpha;

	cout << "vvod V: ";
	cin >> V;
	cout << "vvod alpha(in gradus): ";
	cin >> alpha;

	alpha = alpha * M_PI / 180.0;
	double L = V * V * sin(2 * alpha )/ g;
	cout << "L= "<<L;
}
