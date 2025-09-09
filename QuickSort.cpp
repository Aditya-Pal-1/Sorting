#include<bits/stdc++.h>
using namespace std;
int Partition(int arr[],int low,int high){
    int pivot = arr[low];
    int i = low;
    int j = high;
    while(i < j){
        while(arr[i] <= pivot && i <= high-1){// this loop is used to find the first element that is greater than the pivot elemnt
            i++;
        }
        while(arr[j] > pivot && j>=low+1){// this lopp is used to find the first elemnt which is less than the pivot elemnt
            j--;
        }
        if(i<j){ // swap the the those two values
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[j], arr[low]);// swap the pivot elemnt to its correct position and return the pivot index
    return j;
}
void qs(int arr[], int low, int high){
    if(low<high){
        int PartitionIndex = Partition(arr, low, high);
        qs(arr, low,PartitionIndex-1);
        qs(arr,PartitionIndex+1,high);
    }
}
int main(){
    int n = 6; 
    int arr[6] = {13,46,20,52,24,9};
    qs(arr, 0 , n-1)
    ;
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}