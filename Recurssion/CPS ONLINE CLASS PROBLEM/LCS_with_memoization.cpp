#include<bits/stdc++.h>
using namespace std;
string a  = "AGGTAB";
string b = "GXTXAYB";
int memo[35][35];

int lcs(int i,int j){
    if(i<=0 || j<=0)return 0;
    if(memo[i][j]!=-1)return memo[i][j];
    if(a[i]==b[j])  memo[i][j] = 1+ lcs(i-1,j-1);
    else memo[i][j] = max(lcs(i-1,j),lcs(i,j-1));

    return memo[i][j];

   

}
int main(){

    memset(memo,-1,sizeof(memo));
    int n = a.size();
    int m = b.size();
    a =  '*' + a ;
    b = '&'+b ;

    cout<<"The lcs is : "<<lcs(n,m)<<endl;

}