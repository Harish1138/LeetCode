class Solution {
public:
    double avg(int n,int m){
        return (n+m)/2.0;
    }
    int countDominantElements(vector<int>& nums) {
        if(nums.size()<=1){
            return 1;
        }
        int count=0;
        int n=nums.size();
        int current=0;
        while(current<n){
            int left=current-1;
            int right=current+1;
            if(current==n) break;
            if(current==0){
                if(nums[current]>=nums[right]){
                    count++;
                }
            }
            else if(current==n-1){
                if(nums[current]>=nums[left]){
                    count++;
                }    
            }
            else{
                if(nums[current]>=avg(nums[left],nums[right])){
                    count++;
                }
                
            }
            current++;
            
        }
        return count;
        
    }
};