class Solution {
public:
    int strStr(string h, string n) {
        int x=h.size();
        int y=n.size();
        if(y==0) return 0;
        for(int i=0;i<x;i++){
            int j=0;
            bool flag=true;
            while(j<y){
                if(h[i+j]!=n[j]){
                    flag=false;
                    break;
                }
                else j++;
            }
            if(flag) return i;
        }
        return -1;
    }
};