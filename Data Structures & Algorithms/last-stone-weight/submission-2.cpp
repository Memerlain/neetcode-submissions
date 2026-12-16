class Solution {
private:
    priority_queue<int> maxHeap;
public:
    int lastStoneWeight(vector<int>& stones) {
        for (int i = 0; i < stones.size(); i++){
            maxHeap.push(stones[i]);
        }

        int y, x;
        while(maxHeap.size() > 1){
            y = maxHeap.top();
            maxHeap.pop();
            x = maxHeap.top();
            maxHeap.pop();
            maxHeap.push(y - x);
        }

        return maxHeap.top();
    }
};
