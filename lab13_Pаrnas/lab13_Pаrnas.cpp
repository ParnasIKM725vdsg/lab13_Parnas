#include <iostream>
using namespace std;

int series(int n) {
    if (n == 1) return 1;
    return series(n - 1) * 4;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Element " << n << " = " << series(n) << endl;

    return 0;
}