#include<bits/stdc++.h>
using namespace std;
int n,c;
int isOk(long long x,vector<long long>&a)
{
    long long k = 1;
    long long last = a[0];
    for(int i=1; i<n; i++)
    {
        if(a[i]-last>=x){
            k++;
            last = a[i];
        }
    }
    return k>=c;
}
void solve()
{

    cin>>n>>c;
    vector<long long>a(n);
    for(int i=0; i<n; i++)cin>>a[i];
    sort(a.begin(),a.end());

    long long l=0;
    long long r = 1e9+1;
    while(l<r)
    {
        long long mid = (l+r)/2;
        if(isOk(mid,a))l=mid+1;
        else r=mid;

    }


  cout<<l-1<<endl;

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
