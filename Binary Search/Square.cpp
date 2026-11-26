#include<bits/stdc++.h>
using namespace std;
long long n;
long long isOk(long long x)
{
    if((__int128)x*x<=n) return 1;
    else return 0;

}
int main()
{

    cin>>n;
    long long l= 0;
    long long r = 1e18;
    long long ans = -1;
    while(l<=r)
    {
        long long mid = (l+r)/2;
        if(isOk(mid)==1)
        {
            l=mid+1;
            ans = mid;


        }
        else
        {
            r = mid-1;

        }


    }

    cout<<ans<<endl;



}
