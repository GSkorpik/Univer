#include <iostream>
#include <climits> 
#include <cfloat>    
using namespace std;

int main() {
    cout << "char:"<< endl;
    cout << "  min = " << (int)CHAR_MIN << endl;
    cout << "  max = " << (int)CHAR_MAX << endl;

    cout << "short:"<< endl;
    cout << "  min = " << SHRT_MIN << endl;
    cout << "  max = " << SHRT_MAX << endl;

    cout << "int:"<< endl;
    cout << "  min = " << INT_MIN << endl;
    cout << "  max = " << INT_MAX << endl;

    cout << "long:"<< endl;
    cout << "  min = " << LONG_MIN << endl;
    cout << "  max = " << LONG_MAX << endl;

    cout << "float:"<< endl;
    cout << "  min = " << FLT_MAX+1 << endl;
    cout << "  max = " << FLT_MAX << endl;

    cout << "double:"<< endl;
    cout << "  min = " << DBL_MIN << endl;
    cout << "  max = " << DBL_MAX << endl;

    cout << "long double:"<< endl;
    cout << "  min = " << LDBL_MIN << endl;
    cout << "  max = " << LDBL_MAX << endl;

    cout << "unsigned int:" << endl;
    cout << "  min = 0" << endl;
    cout << "  max = " << UINT_MAX << endl;

}
