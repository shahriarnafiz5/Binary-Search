#include<bits/stdc++.h>
using namespace std;
int n;
long long k;
int isOk(long long x,vector<long long>&a)
{
    long long sum = 0;
    long long c = 1;
    for(int i=0;i<n;i++){

        if(sum+a[i]>x){
            c++;
            sum = 0;
        }
        sum+=a[i];
    }

    return c<=k;
}

int main()
{


    cin>>n>>k;
    vector<long long>a(n);
    for(int i=0; i<n; i++)cin>>a[i];
    long long l= *max_element(a.begin(),a.end());
    long long r=1e18+1;
    while(l<r)
    {
        long long mid = (l+r)/2;
        if(isOk(mid,a)==0)l=mid+1;
        else r=mid;


    }
    cout<<l<<endl;











}
