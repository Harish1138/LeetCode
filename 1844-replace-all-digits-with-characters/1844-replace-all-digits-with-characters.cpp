class Solution {
public:
    // bool numm(string s){
    //     for(int i=0;i<s.length();i++){
    //         if(s[i])
    //     }
    // }
    string replaceDigits(string s) {
        string str="";
        for(int i=0;i<s.length();i++){
            if(s[i]>='a' && s[i]<='z'){
                str+=s[i];
            }
            else if(s[i]>='0' && s[i]<='9'){
                str+=(s[i-1]+(s[i]-'0'));
            }
        }
        return str;
        
    }
};