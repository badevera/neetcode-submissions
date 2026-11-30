class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;
        for(string str : strs){
            string length = to_string(str.length());
            encoded_string = encoded_string + length + '#' + str;
        } 
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        int point = 0; 
        while(point < s.size()){
            int i = point;
            while(s[i] != '#'){
                i++;
            }
            int length = stoi(s.substr(point, i - point));
            point = i + 1; 
            i = point + length;
            decoded_strs.push_back(s.substr(point, length));
            point = i;
            
        }
        return decoded_strs;
    }
};
