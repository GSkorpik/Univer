#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>


using namespace std;
const double g = 9.8;


//	№3
int main() {
	double H, L,V;

	cout << "vvod H: ";
	cin >> H;
	cout << "vvod L: ";
	cin >> L;
	double alpha = atan(4 * H / L);

	
	V = sqrt(g*L/sin(2*alpha));

	alpha *=180.0/M_PI;
	
	cout <<"vivod V=" << V <<" vivod alpha="<< alpha<< " degrees";
}


