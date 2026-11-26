#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n,m;
    cin>>n>>m;
    string p,q;
    cin>>p>>q;
    if(m>=n)
    {
        cout<<"NO"<<endl;
        return ;
    }
    int count = 0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(p[j]==q[i]){
                p[j] = '.';
                count++;
                break;
            }
        }
    }

    string s = "";
    for(int i=0;i<n;i++){
        if(p[i]!='.')s+=p[i];
    }
    sort(s.begin(),s.end());

    if(s=="isx" && count==m)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;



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
