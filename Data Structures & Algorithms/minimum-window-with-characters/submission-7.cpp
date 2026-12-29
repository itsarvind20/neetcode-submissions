class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> need;
        unordered_map<char,int> win;
        for(auto &ch : t)
            need[ch]++;
        int req_char = need.size();
        int formed = 0;
        int minLen = INT_MAX;
        int start = 0;
        for(int left = 0, right = 0; right < s.size(); right ++){
            char ch = s[right];
            win[s[right]]++;
            if(need.count(ch) && need[ch]==win[ch])
                formed++;
            while(formed == req_char){// minimizing the window when we 
                int len = right - left + 1;
                if(len < minLen){
                    start = left;
                    minLen = len;
                }
                char leftchar = s[left];
                win[leftchar]--;
                if(need.count(leftchar) && need[leftchar]>win[leftchar])
                    formed--;
                left++;
            }
        }
        return minLen == INT_MAX ? "" : s.substr(start,minLen);
    }
};
