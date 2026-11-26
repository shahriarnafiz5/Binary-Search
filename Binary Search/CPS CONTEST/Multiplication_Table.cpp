// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#define testcase int tt=1;  for(int t=1;t<=tt;t++)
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
ll n;


int isOk(ll x,ll target){
    ll num = 0;
    for(int i=1;i<=n;i++){
     num+=min((x/i),n);
    }
    if(num<target)return 0;
    else return 1;

}
void Ami_Nafiz()
{
    
    cin>>n;
    ll l=1;
    ll r = n*n+1;
    ll target = ceil(n*n,2);
    while(l<r){
        ll mid = (l+r)/2;
        if(isOk(mid,target)==0)l=mid+1;
        else r=mid;
    }
    cout<<l<<endl;
    
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}