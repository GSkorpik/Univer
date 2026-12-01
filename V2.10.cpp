#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
using namespace std;

int main() {
	double p=1,z;
	int N;
	cout << "Enter sup = "; cin >> N;
	z = M_PI / 4;
	for (int n=0;n<=N;++n){
		p *= cos(z);
		z /= 2;
	}
	cout << "F Teylora P = " << p<<endl;
	cout << "2/pi = " << 2 / M_PI;

}
