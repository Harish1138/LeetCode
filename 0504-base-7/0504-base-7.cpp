class Solution {
public:
    string convertToBase7(int num) {
        string ans="";
        if(num==0){
            return "0";
        }

        if(num>0){
            while(num>0){
                int x=num%7;
                ans+=(x+'0');
                num/=7;

            }
        }
        else{
           
            int n=abs(num);
            while(n>0){
                int x=n%7;
                ans+=(x+'0');
                n/=7;
            }
            ans.push_back('-');
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};