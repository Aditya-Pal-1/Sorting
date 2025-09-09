#include<bits/stdc++.h>
#include <iostream>
using namespace std;
// Step 1 -> FInd the minimum among the arrays and swap this value to 0th index ;
// we are comparing till n-2 only 
// step 1 should be repeated 
void Selection_Sort(int arr[],int n){
    for(int i = 0; i<=n-2 ; i++){
        int min = i;
        for(int j =i;j<n;j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;

    }
}
int main(){
    int n = 6;
    // cin >> n;
    int arr[6] = {13,46,20,52,24,9};
    // for(int i = 0; i<n; i++){
    //     cin>>arr[i];
    // }
    Selection_Sort(arr,n);
    for(int i = 0; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}