#include <iostream>
using namespace std;

void runComparison(int x, int y) {
    int result;

    if (x > y) {
        result = x - y;
    } else if (x == y) {
        result = 0;
    } else {
        result = y - x;
    }

    cout << "x=" << x << ", y=" << y << ", result=" << result << endl;
}

int main() {
    int x = 10;
    int y = 20;
    int result = 0;

    if (x > y) {
        result = x - y;
    } else if (x == y) {
        result = 0;
    } else {
        result = y - x;
    }

    cout << "x=" << x << ", y=" << y << ", result=" << result << endl;
    cout << endl;

    runComparison(15, 5);
    runComparison(7, 7);
    runComparison(3, 9);

    return 0;
}
