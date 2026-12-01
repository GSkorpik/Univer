#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double V, alpha_deg, k, t;
    const double g = 9.8;

    cout << "Enter V : ";       cin >> V;
    cout << "Enter alpha (degress): "; cin >> alpha_deg;
    cout << "Enter k: ";     cin >> k;
    const double dt = 0.01;
    cout << "Enter t: "; cin >> t;

    double alpha = alpha_deg * M_PI / 180.0;
    double x = 0.0;
    double y = 0.0;
    double v = V * cos(alpha);
    double u = V * sin(alpha); 

    int steps = t / dt;

    for (int i = 0; i < steps; ++i) {
        x+= v * dt;
        y+=u * dt;
        v-= k * v * dt;
        u-= g * dt + k * u * dt;
    }


    double exact_x = V * cos(alpha) / k * (1 - exp(-k * t));
    double exact_y = (g / k + V * sin(alpha)) / k * (1 - exp(-k * t)) - g * t / k;
    
   
    cout <<"Metod Elera: "<< "x = " << x << "m,  y = " << y <<"m"<< endl;
    cout << "Exact: x = " << exact_x << " m, y = " << exact_y << " m" << endl;



}
