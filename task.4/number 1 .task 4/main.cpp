#include <iostream>

using namespace std;

    void largestTwo(int a, int b, int c, int &largest, int &secondLargest)
    {
        if (a >= b && a >= c)
        {
            largest = a;
            secondLargest = max(b, c);
        }
        else if (b >= a && b >= c)
        {
            largest = b;
            secondLargest = max(a, c);
        }
        else
        {
            largest = c;
            secondLargest = max(a, b);
        }
    }

    int main()
    {
        int a, b, c;
        cin >> a >> b >> c;

        int largest, secondLargest;
        largestTwo(a, b, c, largest, secondLargest);

        cout <<"the largest : "<< largest << endl;
        cout <<"the second largest : "<< secondLargest << endl;
    return 0;
    }

