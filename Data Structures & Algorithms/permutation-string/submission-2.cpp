class Solution {
public:
    bool isequal(unordered_map<char,int> &s1,
        unordered_map<char,int> &win){
            for(auto &[ch,cnt]: s1){
                // cout << cnt << " " << win[ch] << endl;
                if(win[ch]!= cnt)
                    return false;
            }
                
            return true;
        }
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> count_s1;
        unordered_map<char,int> count_win;
        for(auto& ch : s1) 
            count_s1[ch]++;
        // for(auto & [ch,cnt]: count_s1)
        //     cout << ch << " " << cnt << endl;
        int l = 0, r = 0;
        while(r < s1.size())
            count_win[s2[r++]]++;
        if(isequal(count_s1, count_win)){
                return true;}
        // for(auto & [ch,cnt]: count_win)
        //     cout << ch << " " << cnt << endl;
        while(r < s2.size()){
            
            count_win[s2[l++]]--;
            count_win[s2[r++]]++;
            if(isequal(count_s1, count_win)){
                return true;}
        }
        return false;
    }
};
