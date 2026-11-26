#include<bits/stdc++.h>
using namespace std;
void codernahin()
{
    int one,two;
    cin>>one>>two;
    if(one%2==1){
        cout<<"NO"<<endl;
        return;
    }
    if(two%2==1 && one<=1){
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;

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
