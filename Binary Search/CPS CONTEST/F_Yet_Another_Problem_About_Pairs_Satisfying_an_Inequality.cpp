// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#define testcase int tt; cin>> tt; for(int t=1;t<=tt;t++)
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

void Ami_Nafiz()
{
    ll n;
    cin>>n;
    vector<ll>a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    vector<pair<ll,ll>>b;
    for(int i=0;i<n;i++){
        if(i+1>a[i]){
            b.push_back({a[i],i+1});
        }
    }
    ll m = b.size();
    sort(b.begin(),b.end());
    ll count = 0;
    for(int i=0;i<m;i++){
        ll num = b[i].first;
        ll index = b[i].second;
        ll ans = upper_bound(b.begin()+i,b.end(), make_pair(index, LLONG_MAX))- b.begin();
        count+=m-ans;
    }
    cout<<count<<endl;
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}