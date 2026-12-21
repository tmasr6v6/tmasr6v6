#include <iostream>
using namespace std;

int main() {
    int score, x;
    cin >> score;

    if (score >= 80) {
        cout << "pass";
    }

    else {
        x = 80 - score;
        cout << x << " more score";
    }
    return 0;
}