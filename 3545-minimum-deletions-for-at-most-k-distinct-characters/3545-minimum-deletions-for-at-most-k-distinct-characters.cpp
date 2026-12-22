class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        if(k >= n) return 0;

        vector<int> freq(26, 0);

        int cnt = 0;
        for(char c : s) {
            if(freq[c - 'a'] == 0) cnt++;
            freq[c - 'a']++;
        }

        if(cnt <= k) return 0;
        
        sort(freq.begin(), freq.end());

        int start = 0;
        while(freq[start] == 0) start++;

        int ans = 0;
        for(int i = start; i < 26; i++) {
            if(cnt > k) {
                cnt--;
                ans += freq[i];
            }
        }

        return ans;
    }
};