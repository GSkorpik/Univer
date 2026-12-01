#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>

using namespace std;
const double g = 9.8;
int main() {
	double V, T;

	cout << "vvod T: ";
	cin >> T;
	cout << "vvod v: ";
	cin >> V;

	double alpha;
	double gTV = g * T / (2 * V);
	if (abs(gTV) > 1.0)
	{
		cout << "ERROR";

	}
	else {
		alpha = asin(gTV);
		cout <<"alpha= "<< alpha * 180.0 / M_PI<<" degrees";
	}
}
