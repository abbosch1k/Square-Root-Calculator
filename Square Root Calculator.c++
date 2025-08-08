#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double num;
    cout << "Enter a number: ";
    cin >> num;

    if (num >= 0)
        cout << "Square root: " << sqrt(num) << endl;
    else
        cout << "Negative number!" << endl;

    return 0;
}
