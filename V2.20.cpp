#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
   
    srand(NULL);

    const int It = 1000000; 
    int n = 0;
    double x_min = -1.0, x_max = 1.0;
    double y_min = 0.0, y_max = 1.0;
    double z_min = 0.0, z_max = 2.0;

    for (int i = 0; i < It; i++) {

        double x = x_min + (x_max - x_min) * rand() / RAND_MAX;
        double y = y_min + (y_max - y_min) * rand() / RAND_MAX;
        double z = z_min + (z_max - z_min) * rand() / RAND_MAX;

        if (y >= x * x && z <= x * x + y * y) {
            n++;
        }
    }

    double V0 = (x_max - x_min) * (y_max - y_min) * (z_max - z_min);

    double V = V0 * n / It;

    cout << "V = " << V << endl;
    cout << "Tochnoe V = " << 88.0 / 105.0 << endl;

}
