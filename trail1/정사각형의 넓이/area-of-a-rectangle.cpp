#include <iostream>
using namespace std;

int main() {
    int N, area;

    cin >> N;
    area = N * N;

    cout << area << endl;

    if (N < 5) {
        cout << "tiny";
    }

    return 0;
}