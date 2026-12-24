class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nextGreater;
        stack<int> st;

        for (int x : nums2) {
            while (!st.empty() && st.top() < x) {
                nextGreater[st.top()] = x;
                st.pop();
            }
            st.push(x);
        }

        vector<int> result;
        for (int x : nums1) {
            auto it = nextGreater.find(x);
            result.push_back(it == nextGreater.end() ? -1 : it->second);
        }
        return result;
    }
};