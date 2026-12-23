class Solution {
public:
    int binS(vector<int>& nums, int target, int st, int end){
            if(st<=end){
            int mid = st + (end-st)/2;
            if(nums[mid] == target){
                return mid;
            }
            else if(nums[mid]<target){
                return binS(nums, target,mid+1,end);
            }
            else{
                return binS(nums,target,st,mid-1);
            }
        }
        return -1;


    }
    int search(vector<int>& nums, int target) {
        return binS(nums, target,0,nums.size()-1);
    }
};