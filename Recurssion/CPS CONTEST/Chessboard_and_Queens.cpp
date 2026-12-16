// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define testcase int tt=1; for(int t=1;t<=tt;t++)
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
char grid[8][8];
int row[8];
int col[8];
int ope1[50];
int ope2[50];
ll ans = 0;
void solve(ll r){
    if(r>=8){
      ans++;
      return;
    }
    for(int c=0;c<8;c++){
         if(grid[r][c]=='*')continue;
         if(row[r]==1)continue;
         if(col[c]==1)continue;
         if(ope1[r-c+7]==1)continue;
         if(ope2[r+c]==1)continue;
         row[r]= 1;
         col[c]=1;
         ope1[r-c+7]=1;
         ope2[r+c]=1;
         solve(r+1);
         row[r]= 0;
         col[c]=0;
         ope1[r-c+7]=0;
         ope2[r+c]=0;
    }
}
void Ami_Nafiz()
{
    for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            cin>>grid[i][j];
        }
    }

    solve(0);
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