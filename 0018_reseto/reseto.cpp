#include <iostream>

using namespace std;

bool isPrime(int num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;

    for (int i = 3; i*i<=num; i+=2) {
        if (num % i == 0) return false;
    }
    return true;
}

int n,k;

bool crossed[1001] = {false};

int main() {

    cin >> n >> k;

    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) {
            for (int v = i; v <= n; v+=i) {
                if (!crossed[v]) {
                    crossed[v] = true;
                    k--;
                    if (k==0) {
                        cout << v;
                        return 0;
                    }
                }
            }
        }
    }

    return 0;

}