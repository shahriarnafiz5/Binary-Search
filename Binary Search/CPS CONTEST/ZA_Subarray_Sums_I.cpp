// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#define testcase int tt=1;for(int t=1;t<=tt;t++)
#define FASTIO ios::sync_with_stdio(false);cin.tie(nullptr);
using namespace std;
using ll = long long;
//using huge = __int128;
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

void Ami_Nafiz()
{
    int n;
    cin>>n;
    ll x;
    cin>>x;
    vll a(n+1,0);
    for(int i=1;i<=n;i++)cin>>a[i];
    vll prefix_sum(n+1,0);
    for(int i=1;i<=n;i++)prefix_sum[i] = prefix_sum[i-1]+a[i];
    ll ans = 0;
    for(int r=1;r<=n;r++){
        ll target = prefix_sum[r] - x;
        ll l = lower_bound(prefix_sum.begin(),prefix_sum.begin()+r,target) - prefix_sum.begin();
        ll rr = upper_bound(prefix_sum.begin(),prefix_sum.begin()+r,target) - prefix_sum.begin();
        ans+=(rr-l);
    }
    cout<<ans<<endl;
    
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}