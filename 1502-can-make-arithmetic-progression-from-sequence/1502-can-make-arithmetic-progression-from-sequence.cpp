class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        bool found=true;
        int diff=arr[1]-arr[0];
        for(int i=1;i<arr.size();i++){
            int j=i-1;
            int diff1=arr[i]-arr[j];
            if(diff1!=diff){
                found=false;
                break;
            }

        }
        if(!found){
            return false;
        }
        return true;
        
        
    }
};