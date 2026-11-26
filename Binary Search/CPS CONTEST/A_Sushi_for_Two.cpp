// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#define testcase \
    int tt = 1;  \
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
    vi a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    int count = 0;
    int ans = 1;
    ll j = 0;
    vi b;
    for(int i=0;i<n;i=j){
        j=i;
        while(a[i]==a[j]){
            j++;
            count++;
        }
        b.push_back(count);
        count = 0;
    }
    for(int i=1;i<b.size();i++){
        ans = max(ans,2*min(b[i],b[i-1]));
    }
    cout<<ans<<endl;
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