#define _USE_MATH_DEFINES
#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter N: ";
    cin >> N;

 
    double** B = new double* [N];
    for (int i = 0; i < N; ++i) {
        B[i] = new double[N];
    }

    cout << "Vvedite elementy matricy " << N << "x" << N << ":"<<endl;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cin >> B[i][j];
        }
    }
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            double temp = B[i][j];
            B[i][j] = B[j][i];
            B[j][i] = temp;
        }
    }

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cout << B[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < N; ++i) {
        delete[] B[i];
    }
    delete[] B;

}
