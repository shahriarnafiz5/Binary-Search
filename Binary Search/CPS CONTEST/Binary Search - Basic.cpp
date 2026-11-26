#include<bits/stdc++.h>
using namespace std;
int isOk(int x,vector<int>&a,int target)
{
    if(a[x]<target)return 0;
    else return 1;

}
int main()
{

    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0; i<n; i++)cin>>a[i];
    int target;
    cin>>target;
    int l=0;
    int r=n;
    while(l<r)
    {
        int mid = (l+r)/2;
        if(isOk(mid,a,target)==0)l=mid+1;
        else r=mid;

    }
    if(l<n && a[l]==target)cout<<l<<endl;
    else cout<<-1<<endl;


}
