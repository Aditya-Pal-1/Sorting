#include<bits/stdc++.h>
using namespace std;
void bubble_Sort(int arr[],int n){
    for(int i = n-1; i>=1; i--){
        int didSwap = 0;
        for(int j = 0 ; j<=i-1 ; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp ;
                didSwap = 1;
            }
        }
        if(didSwap == 0){
            break;
        }
        cout<<"run\n";
    }
}
 int main(){
    int n = 6; 
    int arr[n] = {13,46,24,52,20,9};
    // int arr[n] = {1,2,3,4,5,6};
    bubble_Sort(arr,n);
    for(int i = 0; i< n; i++){
        cout<<arr[i]<<" ";
    }
 }