// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase \
    int tt = 1;  \
    for (int t = 1; t <= tt; t++)
#define FASTIO                   \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
using namespace std;
using namespace __gnu_pbds;
using ll = long long;
using huge = __int128;
using vi = vector<int>;
using vll = vector<ll>;
const int mod = 998244353;
const double pi = 2 * acos(0.0);

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T>
using ordered_multiset1 = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;

ll gcd(ll a, ll b)
{
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b)
{
    return a / gcd(a, b) * b;
}

ll ceil(ll a, ll b)
{
    return (a + b - 1) / b;
}

void Ami_Nafiz()
{
    ll n, q;
    cin >> n >> q;
    vector<ll> a(n);
    map<ll, ll> mp;
    ordered_multiset1<ll> st1;
    //ordered_multiset2<ll> st2;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        mp[i] = a[i];
        st1.insert({a[i], i});
       // st2.insert({a[i], i});
    }

    while (q--)
    {
        char c;
        ll x, y;
        cin >> c >> x >> y;
        if (c == '!')
        {
            st1.erase({mp[x - 1], x - 1});
            mp[x - 1] = y;
            st1.insert({mp[x - 1], x - 1});
        }
        else
        {   //Exactly smaller from x...
            ll smaller = st1.order_of_key({x,INT_MIN});
            //Exactly greater from y...
            ll greater = n - st1.order_of_key({y,INT_MAX});
            // range[x,y]
            cout<<n-smaller-greater<<endl;
        }
    }
}

int main()
{
    FASTIO

    testcase
    {
        Ami_Nafiz();
    }
    return 0;
}