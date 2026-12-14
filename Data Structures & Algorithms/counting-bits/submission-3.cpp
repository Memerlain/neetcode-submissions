class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> bitList;
        bitList.reserve(n + 1);
        bitList.push_back(0);

        while (bitList.size() <= n) {
            int k = bitList.size();
            for (int j = 0; j < k && bitList.size() <= n; j++) {
                bitList.push_back(1 + bitList[j]);
            }
        }
        return bitList;
    }
};