#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int> &nums){
    for(int i = 1; i < nums.size() ; i++){
        int key = nums[i];
        int j = i-1;
        while (j >= 0 && nums[j] > key)
        {
           nums[j+1] = nums[j];
           j--;
        }
        nums[j+1] = key;
        
    }
}
      
int main()
{
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;
    vector<int> nums(size);
    cout << "Enter the elements of the array : ";
    for (int i = 0; i < size; i++)
    {
        cin >> nums[i];
    }

    //function call
    insertionSort(nums);
    for(int num : nums){
        cout<<num<<"   ";
    }
}