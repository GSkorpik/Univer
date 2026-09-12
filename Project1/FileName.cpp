



#include <iostream>
#include <cmath>
using namespace std;



// №4
const double g = 9.8;
int main() {
	int V, H, a, t;
	cout << "vvod V: ";
	cin >> V;
	cout << "vvod H: ";
	cin >> H;
	cout << "vvod a: ";
	cin >> a;
	cout << "vvod t: ";
	cin >> t;
	double xt = H + V * t * cos(a);
	double yt = H + V * t * sin(a) - g * t * t / 2;
	double T = (V * sin(a) / g) * (1 + (sqrt(1 + (2 * g * H / V * V * sin(a) * sin(a)))));
	cout << "T= " << T;
}






////№3
//int main() {
//	int H, L;
//	double V;
//	double g = 9.8;
//	cout << "vvod H: ";
//	cin >> H;
//	cout << "vvod L: ";
//	cin >> L;
//	double a = atan(4 * H / L);
//	V = sqrt(g*L/(sin(2*a)));
//	
//	cout <<"vivod V=" << V <<" vivod a="<< a;
//
//}



//№2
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



//№1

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
