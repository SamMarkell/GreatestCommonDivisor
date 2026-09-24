#include <iostream>
using namespace std;
int gcd(int a, int b) {
    // Base case: when b becomes 0, a is the GCD
    if (b == 0)
        return a;

    // Recursive case: reduce the problem
    return gcd(b, a % b);
}

int main() {
    int x, y;
    cout<<"Enter two integers: \nInteger #1: \n";
    cin>>x;
    cout<<"Integer #2: \n";
    cin>>y;
    cout<<"GCD: "<<gcd(x, y)<<endl;
    return 0;
}