#include<iostream>
#include<vector>

using namespace std;

int InsertionSort(vector<int>& nums){
    for (int i = 1; i < nums.size(); i++)
    {
        int key = nums[i];
        int j = i-1;

        while (j>=0 && nums[j]>key)
        {
            nums[j+1] = nums[j];
            j--;
        }
        nums[j+1] = key;
    }
    
}

int binarySearch(vector<int>& nums, int target){
    int l =0 , r = nums.size()-1;

    int elefound =0;

    while (l<=r)
    {
        int mid = l + (r-l)/2;
        if(nums[mid] == target){
            elefound = mid;
            break;
        }else if (nums[mid]>target){
            r = mid-1;
        }else{
            l = mid+1;
        }
    }

    if(elefound!=0){
        cout << target << " number  is in the array" << endl;
    }else {
        cout << target << " is not in the array" << endl;
    }
}

int main(){
    vector<int> nums;
    int n ;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int x; 
        cin >> x;
        nums.push_back(x);

    }
    for (int x : nums)
    {
        cout << x <<  " " ;
    }
    cout << endl ;

    InsertionSort(nums);


    for(int x : nums){
        cout << x << " " ;
    }
    cout << endl;

    int target ; 
    cout << "enter the element" << endl;
    cin >> target;

    binarySearch(nums, target);

    return 0;
}