#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;

    unordered_map<int, int> likes;
    int most = 0;

    for (int i = 0; i < n; i++)
    {
        int num;
        cin >> num;
        likes[num]++;
        most = max(most, likes[num]);
    }

    vector<int> result;
    for (auto &p : likes) {
        if (p.second == most) result.push_back(p.first);
    }

    sort(result.begin(), result.end());

    for (int c : result)
        cout << c << ' ';
}
