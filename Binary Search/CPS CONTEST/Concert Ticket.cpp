#include<bits/stdc++.h>
using namespace std;


int n,m;

void solve()
{
    cin>>n>>m;
    multiset<long long>a;
    for(int i=1; i<=n; i++)
    {
        long long x;
        cin>>x;
        a.insert(x);
    }
    vector<long long>b(m);
    for(int i=0; i<m; i++)cin>>b[i];
    for(int i=0; i<m; i++)
    {
        long long num = b[i];

        auto  price = a.upper_bound(num);
        if(price == a.begin())
        {
            cout<<-1<<endl;

        }
        else
        {
            auto prev_price = prev(price);

            {

                cout<<*(prev_price)<<endl;
                a.erase(prev_price);
            }
        }

    }

}
int main()
{

    solve();
}
