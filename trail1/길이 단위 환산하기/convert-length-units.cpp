#include <iostream>
using namespace std;

int main() {
    double trans_cm = 30.48, n;

    cout << fixed;
    cout.precision(1);

    cin >> n;
    cout << n * trans_cm;

    return 0;
}