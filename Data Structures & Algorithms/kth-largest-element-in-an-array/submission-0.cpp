class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        std::priority_queue<int> q;

        for(int num : nums){
            q.push(num);
        }
        int num{};
        for(int i{}; i < k;i++){
            num = q.top();
            q.pop();
        }
        return num;
    }
};
