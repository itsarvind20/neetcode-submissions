class Solution {
    bool is_equal(vector<int>t, vector<int>win){
        for(int i = 0; i < 128; i++){
                if(t[i] > win[i]){
                    return false;
            }
        }
        return true;
    }
public:
    string minWindow(string s, string t) {
        vector<int> freq_t(128,0);
        vector<int> freq_win(128,0);
        int size_t = t.size();
        int size_s = s.size();
        for(auto& ch : t)
            freq_t[ch]++;
        int b = 0, e = 0;
        int win_begin = 0;
        int win_end = 0;

        while(e < size_s){
            freq_win[s[e]]++;
            e++;
            while((b < e) && !(freq_t[s[b]] >= freq_win[s[b]])){
                freq_win[s[b]]--;
                b++;
            }
            // window check
            if(e-b+1 >= size_t){
                if(is_equal(freq_t,freq_win)){
                    if((win_end - win_begin == 0)){
                    cout << b << " " << e<< endl;
                    win_begin = b;
                    win_end = e;}
                    else{
                        // choose minimum window
                        if((e-b)<(win_end - win_begin))
                            {
                                cout << b << " " << e << endl;
                                win_begin = b, win_end = e;}
                    }
                }
                

            }
        }
        int window = win_end - win_begin;
        return (win_begin == win_end) ?"": s.substr(win_begin,window);
    }
};
