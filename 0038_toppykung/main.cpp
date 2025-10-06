#include <iostream>
#include <string>
#include <set>

using namespace std;

set<string> jokes;
int n;
string in;

int main() {

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> in;
        jokes.insert(in);
    }

    for (string j : jokes) {
        cout << j << endl;
    }

    return 0;

}