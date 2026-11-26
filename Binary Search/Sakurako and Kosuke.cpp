#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int sum=0;
    int i=1;
    int k=-1;
    int count=0;
    while(sum<=n && sum>=(-1)*n){
        sum+=(i*k);
        k*=-1;
        count++;
        i+=2;
    }
    if(count%2==1)cout<<"Sakurako"<<endl;
    else cout<<"Kosuke"<<endl;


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
