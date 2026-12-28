#include <iostream>
using namespace std;

int countDivisors(int n) {
    int count = 0;

    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            count++;

            if (i != n / i) {
                count++;
            }
        }
    }

    return count;
}

int main() {
    for (int i = 1; ; i++) {
        int b, k;
        if (i % 2 == 0) {
            b = i / 2;
            k = i + 1;
        } else {
            b = i;
            k = (i + 1) / 2;
        }

        int divisors = countDivisors(b) * countDivisors(k);
        if (divisors > 500) {
            cout << 1LL * b * k << "\n";
            break;
        }
    }
    return 0;
}
