#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int n;
vector<int> numbers;
string zeros;

string res;

int main() {

    cin >> n;

    for (int i = 0; i < n; i++) {
        int num = 0;
        cin >> num;

        if (num==0) {
            zeros.push_back(num+'0');
        } else {
            numbers.push_back(num);
        }
    }

    sort(numbers.begin(), numbers.end());

    res.push_back(numbers[0]+'0');
    res+=zeros;
    
    for (int i = 1; i < numbers.size(); i++) {
        res.push_back(numbers[i]+'0');
    }

    cout << res;

    return 0;
}