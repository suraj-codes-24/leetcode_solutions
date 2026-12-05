class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        int n = s.size();
        for(int i = 0; i < n; i++) {
            if(st.empty())st.push(s[i]);
            else if ((st.top() - 'a' == s[i] - 'a' + 1) || (st.top() - 'a' == s[i] - 'a' - 1) || (st.top() == 'a' && s[i] == 'z') || (st.top() == 'z' && s[i] == 'a')){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string ans="";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};