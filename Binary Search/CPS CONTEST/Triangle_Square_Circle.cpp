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
using huge = __int128;
using vi  = vector<int>;
using vll = vector<ll>;
const int mod = 998244353;
const long double pi = acos(-1.0);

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
    ll x;
    cin>>x;
    long double s = x/3.0;
    long double r = sqrt(3.0);
    

    
    //Area of coloured triangle 
   long double area1 = (r*s*s)/4.0;
   long double height = (r*s)/2.0;
    //square length
   long  double a = (s*height)/(s+height);
    //circle radius
   long double radius = a/2;
    //Area of the circle
   long double area2 = pi*radius*radius;
   cout<<fixed<<setprecision(10);
    cout<<area1-area2<<endl;

    

}

int main()
{
    FASTIO

    testcase{
        Ami_Nafiz();
    }
    return 0;
}