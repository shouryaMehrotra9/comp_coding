#include <iostream>
using namespace std;

int main() {
    int max_count = 0, max_num = 0;
    for (int i = 1; i < 1000000; i++) {
        int b=0;
        long long n =i;
        while (n != 1) {
            
            if (n % 2 == 0) {
                n = n / 2;
                b = b + 1;
            } else if (n % 2 != 0) {
                n = 3 * n + 1;
                b = b + 1;
            }
       
}
        
             if (b > max_count) {
    max_count = b;
    max_num = i;
    }
}
    cout << max_num << '\n';
}
