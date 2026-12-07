
class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.length();

        if(n == 1 && h[0] == 'H') return -1;
        if(n == 1 && h[0] == '.') return 0;

        if(h[0] == 'H' && h[1] == 'H') return -1;
        if(h[n-1] == 'H' && h[n-2] == 'H') return -1;

        if(h[0] == 'H' && h[1] == '.') 
            h[1] = 'D';

        for(int i = 1; i < n; i++) {
            if(h[i] == 'H') {

                if(i < n-1 && h[i-1] == '.' && h[i+1] == '.')
                    h[i+1] = 'D';

                else if(h[i-1] == 'D' || (i < n-1 && h[i+1] == 'D'))
                    continue;

                else if(h[i-1] == '.' && (i == n-1 || h[i+1] != '.'))
                    h[i-1] = 'D';

                else if(i < n-1 && h[i+1] == '.')
                    h[i+1] = 'D';

                else
                    return -1;
            }
        }

        int count = 0;

        for(int i = 0; i < n; i++) {
            if(h[i] == 'D') count++;
        }

        return count;
    }
};
