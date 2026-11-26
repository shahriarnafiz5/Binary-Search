#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<long long>a(n);
    for(int i=0; i<n; i++)cin>>a[i];
    int q;
    cin>>q;
    while(q--)
    {
        long long x;
        cin>>x;
        long long index = lower_bound(a.begin(),a.end(),x)-a.begin();
        if(a[index]==x)cout<<"Yes "<<index+1<<endl;
        else cout<<"No "<<index+1<<endl;

    }


}
