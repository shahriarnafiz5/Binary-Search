#include<bits/stdc++.h>
using namespace std;
int c = 0;

void solve()
{
    c++;
    cout<<"Case "<<c<<":"<<endl;

    int n,q;
    cin>>n>>q;
    vector<int>a(n);
    for(int i=0; i<n; i++)cin>>a[i];
    while(q--)
    {
        int x,y;
        cin>>x>>y;
        int l = lower_bound(a.begin(),a.end(),x)-a.begin();
        int r = upper_bound(a.begin(),a.end(),y)-a.begin();
        cout<<r-l<<endl;




    }
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }



}
