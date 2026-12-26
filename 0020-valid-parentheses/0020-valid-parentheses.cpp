class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> match = {
            {')', '('}, {'}', '{'}, {']', '['}
        };
        stack<char> st;

        for (char c : s) {
            if (match.count(c)) {                 // closing bracket
                if (st.empty() || st.top() != match[c])
                    return false;
                st.pop();
            } else {                              // opening bracket
                st.push(c);
            }
        }
        return st.empty();
    }
};