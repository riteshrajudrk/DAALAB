#include <iostream>
#include <vector>
#include <chrono>  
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

    cout << "Enter the element to be search : ";
    cin >> target;

    // start measuring time
    auto start = high_resolution_clock::now();

    int k;
    for (k = 0; k < size; k++)
    {
        if (nums[k] == target)
        {
            flag = true;
            break;
        }
    }

    // stop measuring time
    auto stop = high_resolution_clock::now();

    if (flag)
    {
        cout << "Element found at index " << k << endl;
    }
    else
    {
        cout << "Element not found" << endl;
    }

    // calculate duration
    auto duration = duration_cast<microseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " microseconds" << endl;

    return 0;
}
