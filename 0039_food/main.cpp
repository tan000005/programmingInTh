#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

int n,m;

int main() {

    cin >> n >> m;

    set<int> forbidden;
    for(int i = 0; i < m; i++) {
        int x;
        cin >> x;
        forbidden.insert(x);
    }

    vector<int> dishes(n);
    for (int i = 0; i < n; i++) dishes[i] = i+1;

    sort(dishes.begin(), dishes.end());

    do {

        if (forbidden.count(dishes[0])) continue;

        for (int i = 0; i < n; i++) {
            cout << dishes[i] << (i == n - 1 ? '\n' : ' ');
        }


    } while(next_permutation(dishes.begin(), dishes.end()));

    return 0;

}