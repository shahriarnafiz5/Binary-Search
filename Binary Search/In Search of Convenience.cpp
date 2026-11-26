#include<bits/stdc++.h>
using namespace std;
void codernahin()
{

    int a,b,r;
    cin>>a>>b>>r;
    for(int i=-100; i<=100; i++)
    {
        for(int j=-100; j<=100; j++)
        {
           int x = abs(a-i);
           int y = abs(b-j);
            if(sqrt(x*x+y*y)==r)
            {
                cout<<i<<" "<<j<<endl;
                return;
            }

        }
    }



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
