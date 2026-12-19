class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string isTrue;
        for(const string &word:words){
            isTrue +=word;
            if(isTrue == s) return true;
        }
        return false;
    }
};