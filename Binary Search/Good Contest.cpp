#include<bits/stdc++.h>
using namespace std;
void codernahin()
{
    int n;
    cin>>n;
    int a,b,c;
    cin>>a>>b>>c;

    cout<<abs(n-min({a,b,c}))<<endl;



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
