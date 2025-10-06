#include <iostream>
using namespace std;

// Function to compute n choose k
long long C(int n, int k)
{
    long long res = 1;
    if (k > n - k)
        k = n - k; // take advantage of symmetry
    for (int i = 1; i <= k; i++)
    {
        res = res * (n - i + 1) / i;
    }
    return res;
}

int main()
{
    int N;
    cin >> N;

    if (N % 2 == 0)
    {
        // Even N: only one team size
        cout << C(N, N / 2) << endl;
    }
    else
    {
        // Odd N: two valid distributions
        cout << C(N, N / 2) + C(N, N / 2 + 1) << endl;
    }

    return 0;
}
