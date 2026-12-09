class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> anagrams;
        
        // vector<bool> taken(strs.size(), 0);

        unordered_map<string, vector<string>> m;
        for(auto &str : strs) {
            string anagramCode = stringifyAnagramArray(str);
            if(m.contains(anagramCode)) m[anagramCode].push_back(str);
            else m[anagramCode] = {str};
        }

        std::vector<std::vector<std::string>> vv;
        vv.reserve(m.size());
        for (auto& [k, v] : m) vv.push_back(std::move(v));        
        
        return vv;

}
private:
    string stringifyAnagramArray(string s) {
        vector<int> chars(26, 0);
        for(int i = 0; i < s.size(); i++)
            chars[s[i] - 'a']++;
        string res = "";
        for(int i = 0; i < 26; i++)
            res += chars[i] + 'a';

        return res;
    }

};
