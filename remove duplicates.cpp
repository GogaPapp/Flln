#include <iostream>
using namespace std;

int removeDuplicates(int nums[], int n) {
    int k = 0; 

    for (int i = 0; i < n; i++) {
        bool isDuplicate = false;

        for (int j = 0; j < k; j++) {
            if (nums[i] == nums[j]) {
                isDuplicate = true;
                break;
            }
        }

        if (!isDuplicate) {
            nums[k++] = nums[i];
        }
    }

    return k;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int nums[100];

    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int k = removeDuplicates(nums, n);

    cout << "\nNumber of unique elements: " << k << endl;
    cout << "Array after removing duplicates:\n";

    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    return 0;
}