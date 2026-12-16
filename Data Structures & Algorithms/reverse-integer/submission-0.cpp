class Solution {
public:
    int reverse(int x) {
        int res = 0;
        while(x != 0) {
            int digit = x % 10;
            if ((res > INT_MAX / 10 || res == INT_MAX / 10 && digit > 7) || (res < INT_MIN / 10 || res == INT_MIN / 10 && digit < -8)){
                cout << 'yes';
                return 0;
            }
            res = res * 10 + digit;
            cout << res << " ";
            x = x / 10;
        }
        return res;
    }
};
