// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase int tt=1;for(int t=1;t<=tt;t++)
#define FASTIO ios::sync_with_stdio(false);cin.tie(nullptr);
using namespace std;
using namespace __gnu_pbds;
using ll = long long;
using huge = __int128;
using vi  = vector<int>;
using vll = vector<ll>;
const int mod = 998244353;
const double pi = 2 * acos(0.0);

template <typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T> using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll ceil(ll a,ll b){
    return (a+b-1)/b;
}
vector<ll>a(1000000,0);
vector<ll>temp(1000000,0);
ll n;
ll c = 0;
void merge(ll l,ll r){
    int mid = (l+r)/2;
    ll i1=l;
    ll i2=mid+1;
    ll t = l;
    while(i1<=mid && i2<=r){
        c++;
      if(a[i1]<a[i2]){
        temp[t++] = a[i1++];
      }
      else{
        temp[t++] = a[i2++];
      }
    }
    while(i1<=mid){
        temp[t++] = a[i1++];
        c++;
    }
    while(i2<=r){
        temp[t++] = a[i2++];
        c++;
    }
    for(int i=l;i<=r;i++){
        a[i] = temp[i];
    }
}
void mergesort(ll l,ll r){
    if(l==r) return;
    ll mid = (l+r)/2;
    mergesort(l,mid);
    mergesort(mid+1,r);

    merge(l,r);
    




}
void Ami_Nafiz()
{
    
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i];
    mergesort(0,n-1);
    for(int i=0;i<n;i++){
        cout<<a[i];
        if(i<n-1)cout<<" ";
    }
    cout<<endl;
    cout<<c<<endl;

    
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}