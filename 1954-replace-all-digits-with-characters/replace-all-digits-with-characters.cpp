class Solution {
public:
    string replaceDigits(string s) {
        string str="";
        for(int i=0;i<s.length();i++){
            if(!isdigit(s[i])) str+=s[i];
            else{
                char ch=(char)(s[i]+s[i-1]-'0');
                str+=ch;
            }
        }
        return str;
    }
};