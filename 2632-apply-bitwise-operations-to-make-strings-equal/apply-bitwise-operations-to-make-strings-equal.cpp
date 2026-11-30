class Solution {
public:
    bool makeStringsEqual(string s, string t) {
        bool a = false, b = false;

        for (char c : s)
            if (c == '1') a = true;

        for (char c : t)
            if (c == '1') b = true;

        return a == b;
    }
};