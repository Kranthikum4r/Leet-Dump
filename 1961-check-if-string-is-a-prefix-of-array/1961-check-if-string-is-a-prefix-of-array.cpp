class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = words.size();
        string temp = "";
        for(int i = 0; i < k; i++) {
            temp += words[i];
            if(temp == s) return true;
        }
        return false;
    }
};