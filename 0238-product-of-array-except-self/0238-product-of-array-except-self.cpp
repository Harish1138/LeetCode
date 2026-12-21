class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int zero=0;
        long long pro=1;
        for(auto it:nums){
            if(it!=0){
                pro*=it;
            }
            else{
                zero++;
            }
        }
        if(zero>=2){
            for(int i=0;i<nums.size();i++){
                nums[i]=0;
            }
        }
        else{
            for(int i=0;i<nums.size();i++){
                if(nums[i]!=0){
                    if(zero==1){
                        nums[i]=0;
                    }
                    else if(zero==0){
                        nums[i]=pro/nums[i];
                    }
                }
                else{
                    nums[i]=pro;
                }
            
            }

        }
        
        return nums;
    }
};