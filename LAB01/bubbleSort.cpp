#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int> &nums){
    for(int i = 0; i < nums.size() - 1; i++){
        for(int j = 0; j < nums.size() - i - 1; j++){
            if(nums[j] > nums[j+1]) swap(nums[j], nums[j+1]);
        }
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
    bubbleSort(nums);
    for(int num : nums){
        cout<<num<<"   ";
    }
}