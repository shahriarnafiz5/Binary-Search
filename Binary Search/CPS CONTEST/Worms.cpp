#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<long long>a(n);
    for(int i=0; i<n; i++)cin>>a[i];
    int m;
    cin>>m;
    vector<long long>b(m);
    for(int i=0; i<m; i++)cin>>b[i];
    for(int i=1; i<n; i++)a[i]+=a[i-1];
    for(int i=0; i<m; i++)
    {
        long long ans = lower_bound(a.begin(),a.end(),b[i])-a.begin();
        cout<<ans+1<<endl;
    }



}
