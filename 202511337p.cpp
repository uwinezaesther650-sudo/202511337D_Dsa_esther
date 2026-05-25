#include <iostream>
using namespace std;

// Function to swap two numbers using pointers
void swapNumbers(int* a, int* b) {
    int temp = *a;   // store value of a
    *a = *b;         // assign value of b to a
    *b = temp;       // assign stored value to b
}

int main() {
    int x = 10, y = 20;

    cout << "Before swap: x = " << x << ", y = " << y << endl;

    swapNumbers(&x, &y);  // pass addresses of x and y

    cout << "After swap: x = " << x << ", y = " << y << endl;

    return 0;
}

