#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "a..z:"<<endl;
    for (char c = 'a'; c <= 'z'; ++c)
        cout << c << " = " << (int)c << " = " << hex << (int)c << dec << endl;

    cout << "0..9:"<<endl;
    for (char c = '0'; c <= '9'; ++c)
        cout << c << " = " << (int)c << " = " << hex << (int)c << dec << endl;

    cout << "Other:"<<endl;
    for (int i = 32; i <= 126; ++i) {
        if (not((i >= 'a' && i <= 'z') || (i >= '0' && i <= '9'))) {
            cout << (char)i << " = " << i << " = " << hex << i << dec << endl;
        }
    }

}
