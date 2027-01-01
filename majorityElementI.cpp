class Solution {
public:
    int majorityElement(vector<int>& nums) {
        long long n = nums.size();
        if(n == 1) return nums[0];
        sort(nums.begin(),nums.end());
        long long count = 1;
        long el = nums[1];

        for(int i=0;i<n;i++){
            el = nums[i];
            if( i>0 && el == nums[i-1] ){
                count++;
                if(count > n/2){
                    return nums[i];
                }
            }else {
                count = 1;
            }
        }
        
    }
};