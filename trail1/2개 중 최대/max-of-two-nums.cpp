#include <iostream>
using namespace std;

int main() {
    int A, B, Max;
    cin >> A >> B;

    Max = A > B ? A : B;
    cout << Max;

    return 0;
}