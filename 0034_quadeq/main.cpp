#include <iostream>
#include <cmath>

using namespace std;

int A,B,C;

int main() {

    cin >> A >> B >> C;

    for (int a = 1; a <= A; ++a) {
        if (A%a!=0)continue; // a must divide A to find c
        int c = A / a;

        // Loop over all possible integer factors of C
        for (int b = -abs(C); b <= abs(C); ++b) {
            if (b == 0 && C != 0) continue; // skip zero if C != 0
            if (C % b != 0) continue; // b must divide C
            int d = C / b;

            // Check middle term (B)

            if (B == a*d + b*c) {
                cout << a << ' ' << b << ' ' << c << ' ' << d;
                return 0; // stop after finding one solution
            }

        }

    }

    cout << "No Solution"; // print no solution if no solution was found

    return 0;

}