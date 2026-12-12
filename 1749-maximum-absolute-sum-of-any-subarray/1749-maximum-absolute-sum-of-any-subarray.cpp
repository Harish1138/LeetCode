class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int best=nums[0];
        int ans=nums[0];
        int best2=nums[0];
        int ans2=nums[0];
        // int maxi=nums[0];
        for(int i=1;i<nums.size();i++){
            int v1=nums[i];
            int v2=best+nums[i];
            int v3=best2+nums[i];
            best=max(v1,v2);
            best2=min(v1,v3);
            ans=max(ans,best);
            ans2=min(ans2,best2);
            

        }
        return max(abs(ans),abs(ans2));

    }
};