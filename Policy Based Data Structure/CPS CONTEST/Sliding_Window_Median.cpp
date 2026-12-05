// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase int tt=1;  for(int t=1;t<=tt;t++)
#define FASTIO ios::sync_with_stdio(false);cin.tie(nullptr);
using namespace std;
using namespace __gnu_pbds;
using ll = long long;
using huge = __int128;
using vi  = vector<int>;
using vll = vector<ll>;
const int mod = 998244353;
const double pi = 2 * acos(0.0);

template <typename T> using ordered_set = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;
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

void Ami_Nafiz()
{
    ll n,k;
    cin>>n>>k;
    vector<ll>a(n);
    ordered_multiset<ll>st;
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<k;i++)st.insert({a[i],i});
    if(k%2==1)cout<<(*st.find_by_order(k/2)).first<<" ";
    else cout<<(*st.find_by_order((k-1)/2)).first<<" ";
    for(int i=k;i<n;i++){
        st.erase({a[i-k],i-k});
        st.insert({a[i],i});
        if(k%2==1)cout<<(*st.find_by_order(k/2)).first<<" ";
        else cout<<(*st.find_by_order((k-1)/2)).first<<" ";
    }

   
    }
    



int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}