#include <iostream>
#include <cmath>
using namespace std;
const int N=10;
int main() {
	double x,r=0.0,p=1;
	cout << "Enter x = "; cin>> x;

	if (abs(x) < 1) {
		for (int n = 0; n <= N;n++) {
			r += (n + 1) * p;
			p *= x;
		}
		cout << "F Teylora = " << r<<endl;
		cout <<"Ex = "<< 1 / ((1 - x) * (1 - x));
	}
	else {
		cout << "must |x|<1";
		return 0;
	}

}
