#include<bits/stdc++.h>
using namespace std;
void codernahin()
{
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int count = 0;
    bool notfound = true;
    for(int i=0; i<n-k+1; i+=k)
    {
        notfound = true;
        for(int j=i; j<i+k; j++)
        {
            if(s[j]=='0') notfound = false;
        }
        if(notfound)count++;
    }
    cout<<count<<endl;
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
