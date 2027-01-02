class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        long long n = nums.size();
        long long low = 0;
        long long mid = 0;
        long long high = n-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low],nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid]==2){
                swap(nums[high],nums[mid]);
                high--;
            }
            else if(nums[mid]==1){
                mid++;
            }
        }
    }
};