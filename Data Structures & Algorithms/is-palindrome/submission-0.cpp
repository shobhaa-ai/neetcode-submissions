class Solution {
public:
    bool isAlphNum(char c){
        if ((c>='a'&&c<='z') || (c>='A'&&c<='Z') || (c>='0'&&c<='9') ){
            return true;
        }
        return false;
    }
    bool isPalindrome(string s) {
        string ss = "";
        for ( char c : s){
            if ( isAlphNum(c)){
                ss += tolower(c);
            }
        }
        int n = ss.length();
        for ( int i = 0; i<n/2; i++){
            if (ss[i]!=ss[n-i-1]) return false;
        }
        return true;
    }
};
