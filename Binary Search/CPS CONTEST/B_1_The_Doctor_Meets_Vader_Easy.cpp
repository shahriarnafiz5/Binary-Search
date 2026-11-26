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
int n,m;
int isOk(ll position,ll power,vector<pair<ll,ll>>&a){
        if(a[position].first<=power) return 0;
        else return 1;
}
int b_s(ll power,vector<pair<ll,ll>>&a){
    ll l=0;
    ll r = m;
    while(l<r){
        ll mid = (l+r)/2;
        if(isOk(mid,power,a)==0)l=mid+1;
        else r=mid;
    }
    return l;

}

void Ami_Nafiz()
{
    
    cin>>n>>m;
    vll space_ship(n);
    for(int i=0;i<n;i++)cin>>space_ship[i];
    vector<pair<ll,ll>>vc;
    for(int i=1;i<=m;i++){
        ll x,y;
        cin>>x>>y;
        vc.push_back({x,y});
    }
    sort(vc.begin(),vc.end());
    for(int i=1;i<m;i++){
          vc[i].second+=vc[i-1].second;
    }
    
    for(int i=0;i<n;i++){
       ll c = b_s(space_ship[i],vc);
       if(c<=0){
        cout<<0<<" ";
        continue;
       }
       c--;
       cout<<vc[c].second<<" ";
    }
    cout<<endl;
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}