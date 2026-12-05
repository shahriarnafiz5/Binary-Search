#include <bits/stdc++.h>
using namespace std;
const int mx = 1e5;
int memo[mx];
int mark[mx];
int fibo(int n)
{
    if (n == 1 || n == 0)return n;
        
    if (mark[n] == 1)return memo[n];
    
    int result = fibo(n-1)+fibo(n-2);
    memo[n] = result;
    mark[n] = 1;
    return result;
}
int main()
{

    int n;
    cin >> n;
    cout << fibo(n) << endl;
}