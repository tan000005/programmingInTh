#include <iostream>
#include <string>
#include <vector>

using namespace std;

int n;

int main() {

    cin >> n;
    
    int middlePart = 0;
    int currentWhitespace;

    if (n%2==0) currentWhitespace = (n-2)/2;
    else currentWhitespace = (n-1)/2;

    int h = n/2;

    for (int i = 0; i < h; i++) {
        for (int wsp = 0; wsp < currentWhitespace; wsp++) {
           cout << "-";
        }

        cout << "*";

        for (int wsp = 0; wsp < middlePart; wsp++) {
            cout << "-";
        }

        if (i!=0) cout << "*";

        for (int wsp = 0; wsp < currentWhitespace; wsp++) {
            cout << "-";
        }
        cout << endl;
        if (i==0) middlePart++;
        else middlePart+=2;
        currentWhitespace--;
    }

    if (n%2!=0) {
        cout << "*";
        for (int i = 0; i < middlePart; i++) {
            cout << "-";
        }
        cout << "*";
        cout << endl;
    }

    middlePart-=2;
    currentWhitespace++;

    for (int i = h-1; i >= 0; i--) {
        for (int wsp = 0; wsp < currentWhitespace; wsp++) {
           cout << "-";
        }

        cout << "*";

        for (int wsp = 0; wsp < middlePart; wsp++) {
            cout << "-";
        }

        if (i!=0) cout << "*";

        for (int wsp = 0; wsp < currentWhitespace; wsp++) {
            cout << "-";
        }
        cout << endl;
        if (i==0) middlePart--;
        else middlePart-=2;
        currentWhitespace++;
    }
    return 0;

}