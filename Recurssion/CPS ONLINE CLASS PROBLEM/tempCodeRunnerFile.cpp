#include<bits/stdc++.h>
using namespace std;
int power(int a,int b){
       if(b==0)return 1;
       if(b%2==0){
        int x = power(a,b/2);
        return x*x;
       }
    return a*power(a,b-1);
}
int main(){
    int a,b;
    cin>>a>>b;
    cout<<power(a,b)<<endl;

}