#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b,c,k;
int isOk(ll x)
{
    if((__int128)a*x*x+(__int128)b*x+c<k)return 0;
    else return 1;


}

void codernahin()
{
    cin>>a>>b>>c>>k;
    ll l=0;
    ll r=1e18;
    ll ans = -1;

    while(l<=r)
    {
        ll mid = (l+r)/2;
        if(isOk(mid)==0)l=mid+1;
        else
        {
            r=mid-1;
            ans = mid;

        }
    }
 cout<<l<<"     "<<r<<endl;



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
