// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#define testcase \
    int tt;      \
    cin >> tt;   \
    for (int t = 1; t <= tt; t++)
#define FASTIO                   \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
using namespace std;
using ll = long long;
// using huge = __int128;
using vi = vector<int>;
using vll = vector<ll>;
const int mod = 998244353;
const double pi = 2 * acos(0.0);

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
    int n;
    cin >> n;
    vll a;
    set<int> st;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (st.count(x) == 0)
        {
            a.push_back(x);
            st.insert(x);
        }
    }
    sort(a.begin(), a.end());

    ll ans = 0;
    ll l = 0;
    ll left = 0;
    ll right = 0;
    for (int r = 0; r < (int)a.size(); r++)
    {
        while (a[r] - a[l] > n)
        {
            l++;
            
        }
        
        if (r - l + 1 > ans || ((r - l + 1 == ans) && ((a[r] - a[l]) <= (a[right] - a[left]))))
        {
            ans = max(r - l + 1, ans);
            right = r;
            left = l;
        }
    }
    if (a[right] - a[left] == n)
        ans--;
    cout << ans << endl;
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