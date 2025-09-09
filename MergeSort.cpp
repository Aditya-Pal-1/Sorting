#include<bits/stdc++.h>
using namespace std;
void MergeArr( int *arr,int low,int mid,int high){
    vector<int> temp ;
    int left = low;
    int right = mid+1;
    while (left <= mid && right <= high)
    {
        if(arr[left] <= arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }
    while(left <= mid){
        temp.push_back(arr[left]);
        left++;
    }
    while(right <= high){
        temp.push_back(arr[right]);
        right++;
    }
    for(int i = 0 ; i< temp.size() ; i++){
        arr[low + i] = temp[i];
    } 
}
void mS(int *arr, int low, int high){
    int mid = (low+high) /2 ;
    if(low >= high){
        return;
    }
    mS(arr, low , mid);
    mS(arr, mid+1, high);
    MergeArr (arr, low, mid, high);
}
int main(){
    int n = 6;
    int arr[6] = {13,46,20,52,24,9};
    mS(arr ,0, n-1);
    for(int i = 0; i<6; i++){
        cout<<arr[i]<<" "; 
    }
}