class Solution {
public:
    string replaceDigits(string s) {

        char prev=s[0];

        for(int i=1;i<s.length();i++){
            if(isdigit(s[i])){
                s[i]=prev+(s[i]-'0');
            }
            else
            prev=s[i];
        }
        return s;
    }
};