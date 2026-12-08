class Solution {
public:
    
    int minimumAverageDifference(vector<int>& nums) {
        long long mini=LLONG_MAX;
        int n=nums.size();
        long long avg=0;
        int index=-1;
        bool found=false;
        long long total=0;
        for(auto it:nums){
            total+=it;
        }
        std::cout<<total<<endl;
        long long prefix=0;
        for(int i=0;i<nums.size();i++){
            prefix+=nums[i];
            long long x=total-prefix;
            long long rightAvg=0;
            if(i!=n-1){
                rightAvg=(x/(n-i-1));
            }
            avg=abs(prefix/(i+1)-rightAvg);
            // std::cout<<avg<<" "<<i<<endl;
            if(avg<mini){
                index=i;
                mini=avg;
                
            }  

        }
        return index;
        
    }
};