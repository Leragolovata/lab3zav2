#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double y, x;
    cout << "Введіть значення x: ";
    cin >> x;


    y = (log(x * x) + 2 * pow(cos(x), 2)) / pow(cos(2 * x), 2) + cbrt(x) / x;

    cout << "y = " << y << endl;

    return 0;
}
