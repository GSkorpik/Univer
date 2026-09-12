



#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int H, L;
	double V;
	double g = 9.8;
	cout << "vvod H: ";
	cin >> H;
	cout << "vvod L: ";
	cin >> L;
	double a = atan(4 * H / L);
	V = sqrt(g*L/(sin(2*a)));
	
	cout <<"vivod V=" << V <<" vivod a="<< a;

}




//
//int main() {
//	double V, T;
//	double g = 9.8;
//
//	cout << "vvod T: ";
//	cin >> T;
//	cout << "vvod V: ";
//	cin >> V;
//
//	double a;
//	a = asin((g * T) / (2 * V));
//	cout << a << endl;
//	
//	double L = (V * V * sin(2 * a) / g);
//	cout << L;
//
//}



//
//int main() {
//	double V, T;
//	double g = 9.8;
//
//	cout << "vvod T: ";
//	cin >> T;
//	cout << "vvod V: ";
//	cin >> V;
//
//
//	double a;
//	a = asin((g * T) / (2 * V));
//	cout << a;
//
//}
//
