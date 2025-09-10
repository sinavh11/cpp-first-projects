#include <iostream>
using namespace std;

int factorial(int n) {
    if (n > 1 ) {
        return n * factorial (n-1);
    }   else {
        return 1;
    }
}


int main () {
    int number ;
    cout << "type ur number: ";
    cin >> number;
    cout << "factorial of " << number << " is "<< factorial(number);
    return 0;
}