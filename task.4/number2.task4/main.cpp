#include <iostream>

using namespace std;

int countDigits(int n) {
    int c = 0;
    if (n == 0) return 1;
    while (n > 0) {
        c++;
        n /= 10;
    }
    return c;
}

int main() {
    int x;
    cin >> x;
    cout << countDigits(x);
    return 0;
}



