// بِسْمِ اللهِ الرَّحْمَنِ الرَّحِيمِ
// ALLAH OYAJALLAH IS THE BEST PLANNER
// SO WHICH OF THE FAVORS OF YOUR LORD WILL YOU DENY ?
// HE IS THE ONE WHO GRANTS HONOR, AND HE IS ALSO THE ONE WHO CAN HUMILIATE
// CODE WITH PATIENCE, DEBUG WITH PRAYER, AND TRUST ALLAH WITH THE RESULTS
#include <bits/stdc++.h>
#define ll long long
using namespace std;

// gcd function
ll gcd(ll a, ll b)
{
    return b ? gcd(b, a % b) : a;
}

// lcm function (overflow safe)
ll lcm(ll a, ll b)
{
    return a / gcd(a, b) * b;
}
double L, n, c;
int cc=0;
int isOk(double radius)
{
    double newL = (1 + n * c) * L;
    double theta = newL / radius;
    double myL = 2 * radius * sin(theta / 2);
    if (myL < L)
        return 0;
    else
        return 1;
}

void solve()
{
    cc++;
    cout<<"Case "<<cc<<": ";
    
    cin >> L >> n >> c;
    cout<<fixed<<setprecision(10);

    if(n==0 || c==0){
        cout<<0<<endl;
        return ;
    }
    double l = 0;
    double r = 1e18;
    double error = 1e-10;
    while (r - l > error)
    {
        double mid = (l + r) / 2;
        if (isOk(mid) == 0)
            l = mid;
        else
            r = mid;
    }

    
    double d = sqrt(r*r-((L*L)/4));
    cout<<r-d<<endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}