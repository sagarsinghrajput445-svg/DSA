class Solution {
public:
    string largestOddNumber(string num) {
        int idx=-1;
        for(int i=0;i<num.length();i++){
            int x=num[i]-'0';
            if(x%2!=0) idx=i;
            else continue;
        }
        if(idx==-1) return "";
        string str="";
        for(int i=0;i<=idx;i++){
            str+=num[i];
        }
        return str;
    }
};