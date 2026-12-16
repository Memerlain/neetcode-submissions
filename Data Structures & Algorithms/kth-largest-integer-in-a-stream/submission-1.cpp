class KthLargest {
private:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    int max_size;

public:
    KthLargest(int k, vector<int>& nums) {
        max_size = k;
        for (int i = 0; i < nums.size(); i++){
            minHeap.push(nums[i]);
            if (minHeap.size() > max_size){
                minHeap.pop();
            }
        }
    }
    
    int add(int val) {
        minHeap.push(val);
        if (minHeap.size() > max_size){
            minHeap.pop();
        }
        return minHeap.top();
    }
};
