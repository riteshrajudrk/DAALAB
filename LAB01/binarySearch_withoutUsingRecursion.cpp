// #include <iostream>
#include<bits/stdc++.h>
#include <vector>
#include<chrono>
using namespace std;
using namespace std::chrono;
int main()
{
    int size, target;
    bool flag = false;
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


    //start time
    auto stTym = high_resolution_clock::now();


    //logic of binary search
    int st = 0, end = size-1;
    while(st <= end){
        int mid = st + (end - st)/2;
        if(nums[mid] == target){
            flag = true;
            break;
        }else if(nums[mid] > target){
            end = mid-1;
        }else if(nums[mid] < target){
            st = mid+1;
        }
    }

    //end time
    auto endTym = high_resolution_clock::now();


    if (flag)
    {
        cout << "Element found"<<endl;
    }
    else
    {
        cout << "Element not found";
    }
    auto execTym = duration_cast<microseconds>(endTym - stTym);
    cout<<"code executed in : "<<execTym.count()<<"microseconds";
}