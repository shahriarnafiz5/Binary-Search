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

void Ami_Nafiz()
{
    ll n;
    cin>>n;
    ll sum = n*(n+1)/2;
    if(sum%2==1){
        cout<<"NO"<<endl;
        return;
    }
    sum = sum/2;
    vector<ll>a(n+1,0);
    for(int i=1;i<=n;i++)a[i]=i;
    vector<ll>b;
    
    for(int i=n;i>=1;i--){
          
          if(sum<i){
            if(sum!=0)
            b.push_back(sum);
            a[sum] = 0;
            break;
          }

          b.push_back(i);
          sum = sum - a[i];
          a[i] = 0;
          
          
    }
    cout<<"YES"<<endl;
    cout<<(ll)b.size()<<endl;
    for(auto i : b)cout<<i<<" ";
    cout<<endl;
    cout<<n-(ll)b.size()<<endl;
    for(auto i : a){
        if(i!=0){
            cout<<i<<" ";
        }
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