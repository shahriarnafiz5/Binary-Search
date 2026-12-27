#include<bits/stdc++.h>
using namespace std;

string a  = "AGGTAB";
string b = "GXTXAYB";

int lcs(int i,int j){
    //base condition...
    if(i<=0 || j<=0)return 0;

    if(a[i]==b[j]) return 1+lcs(i-1,j-1);
    return max(lcs(i-1,j),lcs(i,j-1));

    
    

}
int main(){
   
    int n = a.size();
    int m = b.size();
    a = '*'+a;
    b = '#'+b;

    cout<<"Longest Common Sequence is : "<<lcs(n,m)<<endl;
    cout<<a<<endl;
    cout<<b<<endl;
}