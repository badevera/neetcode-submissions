class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0, r = 0;
        unordered_map<char, int> saved;
        

        for(int i = 0; i < s.size(); i++){
            if(saved.find(s[i]) != saved.end()){
                l = max(saved[s[i]] + 1, l);
            }
            saved[s[i]] = i; 
            r = max(r, i-l+1);
        }

        return r;
    }
};
