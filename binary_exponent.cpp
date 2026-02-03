 
#include <iostream>
using namespace std;

double binary_Exp(int n, double x) {//n is exponent and its binary form is taken for the number of loop
     //x is base
    double ans = 1;

    if (n < 0) {
        x = 1 / x;
        n = -n;
    }

    while (n > 0) {
        if (n % 2 == 1) {
            ans = ans * x;
        }
        x = x * x;
        n = n / 2;
    }

    return ans;
}

int main() {
    double result = binary_Exp(-5, 3);
    cout << result;
    return 0;
}
