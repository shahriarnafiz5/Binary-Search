#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
template <typename T> using ordered_set = tree<T,null_type,less<T>,rb_tree_tag,tree_order_statistics_node_update>;
template <typename T,typename P> using ordered_map = tree<T,P,less<T>,rb_tree_tag,tree_order_statistics_node_update>;
int main(){

ordered_set<long long>st;
st.insert(1);
ordered_map<pair<long long,long long>,string>mp;
mp[{1,0}] = "Nahin";
mp[{2,1}] = "Shawon";
mp[{-1,2}] = "Motuklota";
mp[{10,3}] = "Sheru Bhai";
//cout<<(*mp.find_by_order(1)).first<<" "<<(*mp.find_by_order(1)).second<<endl;
pair<long long,string>vc[4];
for(auto it : mp){
    vc[it.first.second] = {it.first.first,it.second};
}
cout<<endl;
for(auto it : vc)cout<<it.first<<" "<<it.second<<endl;
cout<<endl<<endl;
for(auto it : mp)cout<<it.first.first<<endl;


}
