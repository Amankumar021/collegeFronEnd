#include<iostream>

#include<vector>

using namespace std;


bool isValid(){

}

int allocationBooks (vector <int> &arr, int n , int m){
    
    if(m>n) return -1;
    int sum =0;

    // max no pages
    for(int i =0; i<n, i++){
        sum+=arr[i];
    }

    int ans =-1;
    int st =0, end = sum ;

    while (st<=end){
        int mid = st +(end-st)/2;

        if(isValid(arr, n ,m, mid)){
            ans = mid;
            end = mid -1;
        }
    }else{
        st = mid +1;
    }

    return ans;
   
}