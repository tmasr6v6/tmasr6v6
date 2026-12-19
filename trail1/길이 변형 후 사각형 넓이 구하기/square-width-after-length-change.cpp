#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int w, h;
    cin >> w >> h;

    w += 8;
    h *= 3;

    cout << w << endl << h << endl << w*h;
    return 0;
}