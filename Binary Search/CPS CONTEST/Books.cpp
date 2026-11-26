#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    long long time;
    cin>>n>>time;
    vector<long long>a(n);
    for(int i=0; i<n; i++)cin>>a[i];
    sort(a.begin(),a.end());
    for(int i=1;i<n;i++)a[i]+=a[i-1];
    int r = upper_bound(a.begin(),a.end(),time) - a.begin();
    cout<<r<<endl;




}
