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
using huge = __int128_t;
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
    int n;
    cin>>n;
    char c;
    cin>>c;
    string s;
    cin>>s;
    s+=s;
    vector<int>position_of_g;
    for(int i=0;i<2*n;i++){
       if(s[i]=='g')position_of_g.push_back(i);
    }
    int ans = 0;
    if(c=='g'){
        cout<<0<<endl;
        return;
    }
    for(int i=0;i<n;i++){
        if(s[i]==c){
            int x = upper_bound(position_of_g.begin(),position_of_g.end(),i) - position_of_g.begin();
            int value = position_of_g[x];
            ans = max(ans,value-i);
        }
    }
    cout<<ans<<endl;
}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}