
#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int va11, va12;
	cout << "vvod va11: ";
	cin >> va11;
	cout << "vvod va12: ";
	cin >> va12;
	double nb, nm, s, r, u, d;
 
	nb = (va11 > va12) ? va11 : va12;
	nm = (va11 < va12) ? va11 : va12;
	s = va11 + va12;
	r = va11 - va12;
	u = va11 * va12;
	if (va12 == 0){
		cout << "not delim na zero"<<endl;
	}
	else{
	d = double(va11) / va12;
	cout << "delenia= " << d << endl;
	}
	cout << "naibolshoe= " << nb << endl;
	cout << "naimeshoe= " << nm << endl;
	cout << "sum= " << s << endl;
	cout << "raznost= " << r << endl;
	cout << "proisvidenie= " << u << endl;
	


}
