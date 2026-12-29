#include<bits/stdc++.h>
using namespace std;
using ll = long long;
string a,b;
int memo[3005][3005];
int lcs(int i,int j){
    //base condition
    if(i<=0  || j<=0)return 0;

    if(memo[i][j]!=-1)return memo[i][j];

    if(a[i]==b[j]) memo[i][j] = 1 + lcs(i-1,j-1);
    else memo[i][j] = max(lcs(i-1,j),lcs(i,j-1));
    return memo[i][j];


}
int main(){
    cin>>a>>b;
    int n = a.size();
    int m = b.size();
    for(int i=0;i<=max(n,m);i++){
        for(int j=0;j<=max(n,m);j++){
            memo[i][j]=-1;
        }
    }
    a = '*'+a;
    b = '#'+b;
    //cout<<lcs(n,m)<<endl;
    int i = n;
    int j = m;
    string ans = "";
    while(i>0 && j>0){
        if(a[i]==b[j]){
            ans+=a[i];
            i--;
            j--;
        }
        else if(lcs(i-1,j)>lcs(i,j-1)){
            //ans+=a[i];
            i--;
        }
        else{
            //ans+=a[j];
            j--;
        }
    }
    reverse(ans.begin(),ans.end());
    cout<<ans<<endl;

}