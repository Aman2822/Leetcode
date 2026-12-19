class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string res = "";

        for(int i = 0 ; i < n ; i++){
            string ch = words[i];
            res += ch;
            if(res == s){
                return true;
            }
        }

        return false;
    }
};