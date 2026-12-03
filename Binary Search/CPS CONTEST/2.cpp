// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#define testcase int tt=1; for(int t=1;t<=tt;t++)
#define FASTIO ios::sync_with_stdio(false);cin.tie(nullptr);
using namespace std;
using ll = long long;
using huge = __int128;
using vi  = vector<int>;
using vll = vector<ll>;
const int mod = 998244353;
const double pi = 2 * acos(0.0);

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll ceil(ll a,ll b){
    return (a+b-1)/b;
}
ll n,k;
int isOk(ll x,vector<ll>&need,vector<ll>&has,ll k){
    ll real = k;
    huge ans = 0;
    for(int i=0;i<n;i++){
        if((huge)has[i]/need[i]>=x)continue;
        huge myk = (huge)need[i]*x- has[i];
        ans +=myk;
        
    }
   
    if(ans<=k)return 0;
    else return 1;
}
void Ami_Nafiz()
{
    
    cin>>n>>k;
    vector<ll>need(n);
    vector<ll>has(n);
    for(int i=0;i<n;i++)cin>>need[i];
    for(int i=0;i<n;i++)cin>>has[i];
    ll l = 1;
    ll r = 1e18+1;
    while(l<r){
        ll mid = (l+r)/2;
        if(isOk(mid,need,has,k)==0)l=mid+1;
        else r=mid;
    }
    cout<<l-1<<endl;
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}