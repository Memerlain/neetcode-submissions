class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> bitList = {0};
        int count = 1;
        int i = 0;
        while (i < n){
            int curr = count;
            int k = bitList.size();
            for (int j = 0; j < k; j++){
                if (i == n){
                    break;
                }
                curr = 1 + bitList[j];
                bitList.push_back(curr);
                i++;
            }
            count++;
        }   
        return bitList;
    }
};
