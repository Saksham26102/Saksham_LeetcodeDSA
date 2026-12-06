class Solution {
public:
    // Custom function to swap two integers
    void swapNums(int& a, int& b) {
        int temp = a;
        a = b;
        b = temp;
    }

    // Custom function to reverse a portion of the vector from 'start' to 'end'
    void rev(vector<int>& nums, int start, int end) {
        while (start < end) {
            swapNums(nums[start], nums[end]);
            start++;
            end--;
        }
    }

    void nextPermutation(vector<int>& nums) {
        int piv = -1;
        int n = nums.size();

        // 1. Find the pivot (first decreasing element from the right)
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i + 1] > nums[i]) {
                piv = i;
                break;
            }
        }

        // 2. If no pivot exists, the array is in descending order
        if (piv == -1) {
            rev(nums, 0, n - 1);
            return;
        }

        // 3. Find the smallest element greater than nums[piv] to its right and swap
        for (int i = n - 1; i > piv; i--) {
            if (nums[i] > nums[piv]) {
                swapNums(nums[i], nums[piv]);
                break;
            }
        }

        // 4. Reverse the suffix to the right of the pivot
        rev(nums, piv + 1, n - 1);
    }
};
