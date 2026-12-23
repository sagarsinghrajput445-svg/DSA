class Solution {
public:
    bool isDigit(char c) { return c >= '0' && c <= '9'; }
    int myAtoi(string s) {
        // "   123" ->123
        // "   -23" -> -23
        // "    +123" -> 123
        // "   -042" -> 42
        // "   -0b4c2" ->4

        int i = 0;
        int num = 0;
        int sign = 1; // default is positive, -1 for negative

        // 1. ignore leading whitespace
        // "   -0b4c2"
        while (i < s.length() && s[i] == ' ') {
            i++;
        }
        // 2. sign
        if (i < s.length()) {
            if (s[i] == '-') {
                sign = -1;
                i++;
            } else if (s[i] == '+')
                i++;
        }
        // 3. conversion
        while (i < s.length() && isDigit(s[i])) {
            int digit = s[i] - '0';
            if (num == INT_MAX / 10) {
                if (sign == 1) {
                    if (digit >= 7){
                        return INT_MAX;
                    }
                }
                else if(sign==-1){
                    if(digit>=8){
                        return INT_MIN;
                    }
                }
            }
            if(num>INT_MAX/10){
                if(sign==1){
                    return INT_MAX;
                }
                else{
                    return INT_MIN;
                }
            }
            num = num * 10 + digit;
            i++;
        }

        return sign * num;
    }
};