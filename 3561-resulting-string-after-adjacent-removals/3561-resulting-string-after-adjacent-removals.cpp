
class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        int diff;
        int dif1;
        int dif2;
        string res = "";
        stack<int> st;

        for(int i = 0; i < n; i++) {
            if(!st.empty()) {
                dif1 = st.top() - 'a';
                dif2 = s[i] - 'a';

                diff = abs(dif1 - dif2);

                if(diff == 1 || diff == 25) {
                    st.pop();
                }
                else {
                    st.push(s[i]);
                }
            }
            else {
                st.push(s[i]);
            }
        }

        while(!st.empty()) {
            res += st.top();
            st.pop();
        }

        reverse(res.begin(), res.end());

        return res;
    }
};