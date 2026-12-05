// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase int tt; cin>> tt; for(int t=1;t<=tt;t++)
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
ordered_set<ll>st;
void Ami_Nafiz()
{
    char a;
    ll k;
    cin>>a>>k;
    if(a=='I'){
         if(st.find(k)==st.end())st.insert(k);
    }
    else if(a=='D'){
        if(st.find(k)!=st.end())st.erase(k);
    }
    else if(a=='C'){
        auto it = st.order_of_key(k);
        cout<<it<<endl;
    }
    else{
        if(k>st.size()){
            cout<<"invalid"<<endl;
            return ;
        }
        auto it = *(st.find_by_order(k-1));
        cout<<it<<endl;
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