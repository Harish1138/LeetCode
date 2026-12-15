class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int bestEnding=nums[0];
        int minSum=nums[0];
        for(int i=1;i<nums.size();i++){
            bestEnding=min(nums[i],nums[i]+bestEnding);
            minSum=min(minSum,bestEnding);

            // std::cout<<"i=="<<i<<"    "<<bestEnding<<" "<<minSum<<endl;
        }
        int maxEnding=nums[0];
        int maxSum=nums[0];
        for(int i=1;i<nums.size();i++){
            maxEnding=max(nums[i],nums[i]+maxEnding);
            maxSum=max(maxSum,maxEnding);
            // res=max(res,maxSum);
            // std::cout<<"i=="<<i<<"    "<<maxEnding<<" "<<maxSum<<endl;

        }
        int totalSum=0;
        for(auto it:nums){
            totalSum+=it;
        }
        if(totalSum==minSum){
            return maxSum;
        }
        int res=totalSum-minSum;
        maxSum=max(maxSum,res);
        return maxSum;


        
        
    }
};