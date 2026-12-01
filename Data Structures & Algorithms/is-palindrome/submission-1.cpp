class Solution {
public:
    bool isPalindrome(string s) {
        int length = s.length();
        int l = 0;
        int r = length - 1;

        // always want l < r; when r >= l then loop stops
        while(l < r){
            while(l < r && !isalnum(s[l])){
                l++;
            }
            while(r > l && !isalnum(s[r])){
                r--;
            }
            if(tolower(s[l]) != tolower(s[r])){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
