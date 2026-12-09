class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        
        vector<int> characters(26, 0);
        for(int i = 0; i < s.size(); i++) {
            characters[(int) (s[i] - 'a')]++;
            characters[(int) (t[i] - 'a')]--;
        }
        for(int i = 0; i < 26; i++)
            if (characters[i]) return false;

        return true;
    }
};
