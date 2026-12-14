class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int noDelete=arr[0];
        int oneDelete=INT_MIN;
        int res=arr[0];
        for(int i=1;i<arr.size();i++){
            int prevNoDelete=noDelete;
            int prevOneDelete=oneDelete;
            noDelete=max(arr[i],arr[i]+noDelete);
            int v2;
            if(prevOneDelete==INT_MIN){
                v2=arr[i];
            }
            else{
                v2=arr[i]+prevOneDelete;
            }
            oneDelete=max(v2,prevNoDelete);
            res=max({res,oneDelete,noDelete});

        }
        return res;
        
    }
};