#include<bits/stdc++.h>
using namespace std;

void print_last_digit(int n){
    if(n==0) return;
    //cout<<n%10<<endl;
    print_last_digit(n/10);
    cout<<n%10<<endl;
}
int main(){
 print_last_digit(12345);
}