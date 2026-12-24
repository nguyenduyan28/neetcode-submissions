class Solution {
public:
    bool equalChar(const char &s, const char &c) {
        if (s == '(') {
            return c == ')';
        }
        if (s == '[') {
            return c == ']';
        }
        if (s == '{') {
            return c == '}';
        }
        return false;
    }

    bool isOpening(const char &s) {
        return (s == '{' || s == '(' || s == '[') ;
    }

    bool isClose (const char &s) {
        return (s == '}' || s == ')' || s == ']') ;
    }

    bool isValid(string s) {
        stack<char> st;
        for (const auto &c : s) {
            if (isOpening(c)) {
                st.push(c);
            } else if (isClose(c)) {
                if (!st.empty() && equalChar(st.top(), c)) {
                    st.pop();
                    continue;
                }
                else return false;
            } else {
                return false;
            }
        }
        if (st.empty()) return true;
        return false;
        
    }
};
