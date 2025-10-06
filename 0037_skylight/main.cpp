#include <iostream>
#include <cmath>

using namespace std;

int n,m;
int l,k;
int c;

int total;

int main() {

    cin >> n >> m;
    cin >> l >> k;
    cin >> c;

    total += (l*k*c); // calculate cost for all jetpacks

    for (int i = 0; i < n; i++) {
        for (int v = 0; v < m; v++) {
            int tmp;
            cin >> tmp;
            total += tmp;
        }
    }

    cout << int(ceil(float(total)/float(c)));

    return 0;

}