#include<bits/stdc++.h>
using namespace std;
void insertation_Sort(int arr[], int n){
    for(int i = 0; i<n ; i++){
        int j =i;
        while(j>0 && arr[j-1] > arr[j]){
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;
        }        
    }
}
int main(){
    int n = 6;
    int arr[n] = {13,46,20,52,24,9};
    insertation_Sort(arr, n);
    for(int i = 0; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}