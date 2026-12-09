class Solution {
public:

    string encode(vector<string>& strs) {
        string s = "";
        for ( string str: strs){
            s += to_string(str.length()) + "#" + str;
        }

        return s;
    }

    vector<string> decode(string s) {
        vector<string> strs;
        int i = 0;
        while (i <s.length() ){
            string num;
            while( i<s.length() && s[i]!='#'){
                num += s[i++];
            }
            i++;
            int n = stoi(num);
            string str="";
            while(n>0){
                str+=s[i++];
                n--;
            }
            strs.push_back(str);
        }

        return strs;
    }

    
};
