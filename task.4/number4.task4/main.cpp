#include <iostream>

using namespace std;

void printUp(int n) {
    if (n <= 0) {
        return;
    }

    printUp(n - 1);

    cout << n << " ";
}

int main() {
    printUp(10);
    cout << endl;
    return 0;
}
