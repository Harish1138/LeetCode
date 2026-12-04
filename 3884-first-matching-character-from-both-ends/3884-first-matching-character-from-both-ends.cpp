class Solution {
public:
    int firstMatchingIndex(string s) {
        bool found=false;
        int index=-1;
        int n=s.length();
        if(n<=1){
            return 0;
        }
        for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                found=true;
                index=i;

                break;
            }
        }
        if(!found){
            return -1;
        }
        return index;
        
    }
};