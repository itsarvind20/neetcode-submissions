class Solution {
    bool equalsto(int a[],int b[]){
        for(int i = 0; i < 26; i++){
            if(a[i]!=b[i])
                return false;
        }
        return true;
    }
public:
    bool checkInclusion(string s1, string s2) {
        int l1 = s1.size();
        int l2 = s2.size();
        int f1[26]= {0};
        int f2[26] = {0};
        for(auto &ch : s1)
            f1[ch - 'a']++;
        int i = 0, j = 0;
        while(j < l2){
            f2[s2[j] - 'a']++;
            if(j - i + 1 == l1){// window size equal to length of s1
                if(equalsto(f1,f2))
                    return true;
            f2[s2[i++]-'a']--;}
            j++;
        }
        return false;
    }
};