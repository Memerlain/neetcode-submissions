class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        if (n <= 1){
            return 0;
        }

        vector<int> stairs(n+1);
        stairs[0] = 0;
        stairs[1] = 0;
        for (int i = 2; i <= n; i++){
            stairs[i] = min(cost[i - 1] + stairs[i - 1], cost[i - 2] + stairs[i - 2]);
        }
        return stairs[n];
    }
};
