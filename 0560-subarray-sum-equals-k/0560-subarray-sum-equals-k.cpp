class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixCount;
        prefixCount[0] = 1; // जब index 0 से ही subarray का sum k हो

        int currSum = 0;
        int count = 0;

        for (int num : nums) {
            currSum += num;

            int need = currSum - k;
            if (prefixCount.find(need) != prefixCount.end()) {
                count += prefixCount[need];
            }

            prefixCount[currSum]++;
        }

        return count;
    }
};