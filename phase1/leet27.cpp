#include<iostream>
#include<vector>

using namespace std;

int main() {
    vector<int> nums = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int n = nums.size();
    
    if (n == 0) {
        cout << "0" << endl; // Handle empty array case
        return 0;
    }
    
    int j = 1; // Pointer for the position of the unique element
    
   
    for(int i = 1 ; i < n ; i++)
    {
        if(nums[i] != nums[i-1])
        {
            nums[j] = nums[i];
            j++;
        }
    }
    
    cout << "New length: " << j << endl; // Length of the array with unique elements
    
    // Optional: Print the unique elements
    cout << "Unique elements: ";
    for (int i = 0; i < j; ++i) {
        cout << nums[i] << " ";
    }
    cout << endl;

    return 0;
}
