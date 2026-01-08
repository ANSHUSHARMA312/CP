#include <iostream>
#include <math.h>

using namespace std;

int main() {
    int x;
    cout << "Enter the non-negative number" << endl ;
    cin >> x;
    int result = sqrt(x);
    // double result = sqrt(x);
    cout << "sqrt"<< "(" << x <<")" << " is "<< result << endl;
    return 0;

}