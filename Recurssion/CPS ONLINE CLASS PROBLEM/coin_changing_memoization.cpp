#include <bits/stdc++.h>
using namespace std;
vector<int> coins = {5, 12, 23};
const int mx = 1e5 + 5;
int dp[mx];
int isPossible(int n)
{
    if (n < 0)
        return 0;
    if (n == 0)
        return 1;
    if (dp[n] != -1)
        return dp[n];

    int result = 0;

    for (auto coin : coins)
    {
        if (isPossible(n - coin))
        {
            result = 1;
            break;
        }
    }

    return dp[n] = result;
}
int main()
{
    memset(dp, -1, sizeof(dp));
    int n;
    cin >> n;
    cout << isPossible(n) << endl;
}