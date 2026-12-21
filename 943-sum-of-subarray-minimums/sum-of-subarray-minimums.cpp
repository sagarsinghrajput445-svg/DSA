class Solution {
public:
    int sumSubarrayMins(vector<int>& nums) {
        int n = nums.size();
        vector<int> ps(n), ns(n);
        stack<int> st;
        // Previous Smaller
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            ps[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty())
            st.pop();

        // Next Smaller
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            ns[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        long long minSum = 0;
        long long mod = 1000000007;
        for (int i = 0; i < n; i++) {
            long long leftMin = i - ps[i];
            long long rightMin = ns[i] - i;
            minSum = (minSum + nums[i] * leftMin * rightMin) % mod;
        }

        return minSum;
    }
};