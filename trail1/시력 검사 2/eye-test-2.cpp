#include <iostream>
using namespace std;

int main() {
    double vision;

    cin >> vision;

    if (vision >= 1.0) {
        cout << "High";
    }

    else if (vision >= 0.5) {
        cout << "Middle";
    }

    else {
        cout << "Low";
    }
    return 0;
}