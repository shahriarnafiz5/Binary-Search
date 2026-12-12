#include<iostream>
#include<vector>
using namespace std;
using ll = long long;
ll n;
vector<ll>weight;
ll solve(ll index){
    if(index==n-1) return 0;
    ll ans = LLONG_MAX;
    ans = min(ans,abs(weight[index]-weight[index+1]));
    return ans;
}
void Ami_Nafiz()
{
    cin>>n;
    for(int i=1;i<=n;i++){
        ll x;
        cin>>x;
        weight.push_back(x);
    }
    cout<<solve(0)<<endl;
    
}

int main()
{
    
        Ami_Nafiz();
    
    return 0;
}