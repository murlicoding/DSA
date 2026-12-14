class Solution {
public:
    string replaceDigits(string s) {
        string ab="";
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])) ab+=(s[i-1]+(s[i]-'0'));
            else ab+=s[i];
        }
        return ab;
    }
};