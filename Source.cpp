#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
using namespace std;
// ДОДЕЛАТЬ
int main() {
    double x, y;
    cout << "Enter x: "; 
    cin >> x;
    cout << "Enter y: "; 
    cin >> y;

    double z= sqrt(x * x + y * y);
    double phi = atan2(y, x);


    
    double re1 = sqrt(z) * cos(phi/2);
    double im1 = sqrt(z) * sin(phi/2);

    double re2 = sqrt(z) * cos((phi / 2)+ M_PI);
    double im2 = sqrt(z) * sin((phi / 2)+ M_PI);

    cout << "z1 = " << re1 << " + i*(" << im1 << ")"<<endl;
    cout << "z2 = " << re2 << " + i*(" << im2 << ")"<<endl;

}