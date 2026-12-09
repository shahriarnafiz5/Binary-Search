#include <bits/stdc++.h>
using namespace std;
int n;
int arr[100];
int temp[100];

void merge(int l,int r){
    int i1 = l;
    int mid = (l+r)/2;
    int i2 = mid+1;
    int t = l;
    while(i1<=mid && i2<=r){
        if(arr[i1]<arr[i2]){
            temp[t] = arr[i1];
            t++;
            i1++;
        }
        else{
            temp[t] = arr[i2];
            i2++;
            t++;
        }

    }
    while(i1<=mid){
        temp[t] = arr[i1];
        t++;
        i1++;
    }

    while(i2<=r){
        temp[t] = arr[i2];
        t++;
        i2++;
    }
    for(int i=l;i<=r;i++){
        arr[i] = temp[i];
    }
}
void mergeSort(int l,int r){
    if(l==r) return ;
    int mid = (l+r)/2;
    mergeSort(l,mid);
    mergeSort(mid+1,r);

    merge(l,r);

}
int main()
{
    
    cin >> n;
    for (int i = 0; i < n; i++)cin >> arr[i];
    mergeSort(0,n-1);
    for(int i=0;i<n;i++)cout<<arr[i]<<" ";
    cout<<endl;
}