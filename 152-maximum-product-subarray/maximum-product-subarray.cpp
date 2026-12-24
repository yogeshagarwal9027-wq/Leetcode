class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxend=nums[0];
        int minend=nums[0];
        int maxproduct=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]<0){
                swap(maxend,minend);
            }
            maxend=max(nums[i],nums[i]*maxend);
            minend=min(nums[i],nums[i]*minend);
            maxproduct=max(maxproduct,maxend);
        }
        return maxproduct;
    }
};