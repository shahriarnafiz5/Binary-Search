#include<iostream>
#include<vector>
using namespace std;
using ll = long long;
ll n;
vector<ll>weight;
ll solve(ll index,ll left,ll right){
    if(index==n) return 1e9;
    ll ans = LLONG_MAX;
  
    ll first  = solve(index+1,weight[index]+left,right);
    ll second = solve(index+1,left,weight[index]+right);
    ans = min(ans,abs(first-second));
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
    cout<<solve(0,0,0)<<endl;
    
}

int main()
{
    
    Ami_Nafiz();
    
    return 0;
}