class Solution {
public:
    bool isValid(string s) {
        list<int> a, b, c;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '{') {
                a.push_back(i);
            }
            if (s[i] == '}') {
                if (a.empty() ||
                    (!b.empty() && a.back() < b.back()) ||
                    (!c.empty() && a.back() < c.back()))
                    return false;

                a.pop_back();
            }

            if (s[i] == '[') {
                b.push_back(i);
            }
            if (s[i] == ']') {
                if (b.empty() ||
                    (!a.empty() && b.back() < a.back()) ||
                    (!c.empty() && b.back() < c.back()))
                    return false;

                b.pop_back();
            }

            if (s[i] == '(') {
                c.push_back(i);
            }
            if (s[i] == ')') {
                if (c.empty() ||
                    (!a.empty() && c.back() < a.back()) ||
                    (!b.empty() && c.back() < b.back()))
                    return false;

                c.pop_back();
            }
        }

        return a.empty() && b.empty() && c.empty();
    }
};