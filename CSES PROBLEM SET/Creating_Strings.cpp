#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
using ll = long long;

int main() {
    string s;
    cin>>s;
    string p = s;
    ll c = 0;
    
    //for(int i=0;i<n;i++)
    sort(s.begin(), s.end());
    sort(p.begin(), p.end());

    do {
        c++;
    } while (next_permutation(p.begin(), p.end()));
    cout<<c<<endl;


    do {
        
        for (int x : s) cout << char(x);
        cout << "\n";
       // c++;
    } while (next_permutation(s.begin(), s.end()));
    

    return 0;
}
