// #include <iostream>
#include<bits/stdc++.h>
#include <vector>
using namespace std;

bool binarySearch(vector<int>& nums, int st, int end, int target){
    int size = nums.size();
    while(st <= end){
        int mid = st + (end - st)/2;
        if(nums[mid] == target){
            return true;
        }else if(nums[mid] > target){
            return binarySearch(nums, st, mid-1, target);
        }else if(nums[mid] < target){
            return binarySearch(nums, mid+1, end, target);
        }
    }
    return false;
}
int main()
{
    int size, target;
    // bool flag = false;
    cout << "Enter the size of the array : ";
    cin >> size;
    vector<int> nums(size);
    cout << "Enter the elements of the array : ";
    for (int i = 0; i < size; i++)
    {
        cin >> nums[i];
    }

    //sort the array
    sort(nums.begin(), nums.end());

    cout << "Enter the element to be search : ";
    cin >> target;

    //function call
    bool flag = binarySearch(nums,0,size-1,target);
   
    if (flag)
    {
        cout << "Element found";
    }
    else
    {
        cout << "Element not found";
    }
}