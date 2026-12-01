#include <iostream>
#include <cmath>
using namespace std;

int main() {
	double x,r=1;
	const int N = 3;
	cout << "Enter x: ";cin >> x;
	double s = 0;
	for (int n = 0;n <= N; n++) {
		s += r;
		r*= -x * x / ((2 * n + 1) * (2 * n + 2));
	}
	cout <<"F Teylora cos(x) = " <<s<<endl;
	cout <<"cos(x) = "<< cos(x);
}
