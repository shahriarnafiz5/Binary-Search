#include<bits/stdc++.h>
using namespace std;
long long n,k;
long long difference(long long x)
{
    long long first = (x*(x+1))/2 - (k*(k-1))/2;

    long long y = k+n-1;

    long long second = (y*(y+1))/2 - (x*(x+1))/2;

    return abs(first-second);
}

int isOk(long long x)
{

    long long first = ((x*(x+1))/2)-((k*(k-1))/2);
    long long y = k+n-1;
    long long second = ((y*(y+1))/2)-((x*(x+1))/2);
    if(first<second)return 0;
    else return 1;

}

void solve()
{

    cin>>n>>k;
//k=start
//k+n-1=end

    long long l=k;
    long long r=n+k;
    while(l<r)
    {
        long long mid = (l+r)/2;
        if(isOk(mid)==0)l=mid+1;
        else r=mid;
    }
    cout<<min(difference(l),difference(l-1))<<endl;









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
