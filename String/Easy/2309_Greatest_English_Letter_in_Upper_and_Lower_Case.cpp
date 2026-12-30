class Solution {
public://0(n) is tc and sc is 0(1)
    string greatestLetter(string s) {
        unordered_set<char> st(s.begin(), s.end());
        for (int i = 'Z'; i >= 'A'; i--) {
            if (st.count(i) && st.count(i + 32)) {
                return string(1, i);
            }
        }
        return "";
    }
};
