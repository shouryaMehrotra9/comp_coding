#include <iostream>
#include <string>
using namespace std;

int main() {

    string numbers[100] = {

       
    };

    long long sum = 0;

    for (int i = 0; i < 100; i++) {
        sum += stoll(numbers[i].substr(0, 12));
    }

    cout << sum;

    return 0;
}