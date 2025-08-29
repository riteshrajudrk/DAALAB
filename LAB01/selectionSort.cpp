#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector<int> &nums){
    for(int i = 0; i < nums.size() - 1; i++){
        int minInd = i;
        for(int j = i+1; j < nums.size(); j++){
            if(nums[j] < nums[minInd]) minInd = j;
        }
        swap(nums[i], nums[minInd]);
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
    selectionSort(nums);
    for(int num : nums){
        cout<<num<<"   ";
    }
}