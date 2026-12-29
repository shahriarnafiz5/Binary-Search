#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int main()
{
    vector<int> vc = {3, 2, 7, 4, 1};
    int n = 5;
    ll sum = accumulate(vc.begin(),vc.end(),0);
    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            ll 
            for (int j = k; j < n - i; j++)
            {
                cout << vc[j] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
