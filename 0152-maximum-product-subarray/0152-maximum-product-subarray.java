class Solution {
    public int maxProduct(int[] nums) {
        int pro=nums[0];
        int maxi=nums[0];
        int mini=nums[0];

        for(int i=1;i<nums.length;i++){
            int v1=nums[i];
            int v2=maxi*nums[i];
            int v3=mini*nums[i];
            maxi=Math.max(v1,Math.max(v2,v3));
            mini=Math.min(v1,Math.min(v2,v3));
            pro=Math.max(pro,Math.max(maxi,mini));
            

        }
        return pro;
    }
}