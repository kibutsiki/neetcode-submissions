class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        std::priority_queue<int> que{};

        for(int i : stones){
            que.push(i);
        }
        while (que.size() > 1){
            int val1 = que.top();
            que.pop();
            int val2 = que.top();
            que.pop();
            int difference = val1 - val2;
            if(difference != 0){
                que.push(difference);
            }
        }
        return que.empty() ? 0 : que.top();
    }
};
