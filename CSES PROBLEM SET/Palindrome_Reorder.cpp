// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase \
    int tt=1;   \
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
using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;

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
    string s;
    cin >> s;
    map<char, ll> mp;

    for (int i = 0; i < (ll)s.size(); i++)
        mp[s[i]]++;
    ll count = 0;
    for (char i = 'A'; i <= 'Z'; i++)
    {
        if (mp[i] % 2 == 1)
            count++;
    }
    if (count > 1)
    {
        cout << "NO SOLUTION" << endl;
        return;
    }
    char middle = '0';
    for (auto i : mp)
    {
        ll sequence = i.second;
        if (sequence%2==1)
        {
            middle = i.first;
            mp[i.first]--;
           // continue;
        }

        for (int j = 1; j <= sequence / 2; j++)
        {
            cout << i.first;
        }
        mp[i.first] = i.second / 2;
    }
    if(count==1)cout << middle;
    for ( char i = 'Z';i>='A'; i--)
    {
        ll sequence = mp[i];
        

        for (int j = 1; j <= sequence; j++)
        {
            cout << i;
        }
    
    }
    cout<<endl;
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