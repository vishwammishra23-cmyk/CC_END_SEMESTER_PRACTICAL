class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        if(n!=t.size()) return 0;
        unordered_map<char, int>mp;
        for(int i = 0; i<n; i++){
            mp[s[i]]++;
            mp[t[i]]--;
        }
        for(int i = 0; i<n; i++){
            if(mp[s[i]]!=0) return 0;
        }
        return 1;
    }
};