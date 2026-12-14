class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        int res = 0;
        int bit = 31;
        while (n > 0){
            res = res + ((1 & n)<<bit);
            n = n>>1;
            bit--;
        }
        return res;
    }
};
