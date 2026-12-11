class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map <char, int> letters_s, letters_t;
        for (int i = 0; i < s.size(); i++)
        {
            if (s.contains(s[i]) == true)
            {
                letters_s[s[i]] += 1;
            }
            else
            {
                letters_s.insert({s[i], 1});
            }
        }
        for (int i = 0; i < t.size(); i++)
        {
            if (t.contains(t[i]) == true)
            {
                letters_t[t[i]] += 1;
            }
            else
            {
                letters_t.insert({t[i], 1});
            }
        }
        return letters_t == letters_s;
    }
};
