#include<bits/stdc++.h>
using namespace std;

void codernahin()
{

    int n;
    cin>>n;
    vector<int>a(n);
    int maxi = INT_MIN;
    for(int i=0; i<n; i++)cin>>a[i];
    for(int i=0; i<n; i++)
    {
        maxi = max(maxi,a[i]);

    }
    int ans = count(a.begin(),a.end(),maxi);
    cout<<ans<<endl;


}
int main()
{

    int t;
    cin>>t;
    while(t--)
    {
        codernahin();
    }



}
