class Solution {
public:
    bool isValid(string s) {
        list<int> a = {};
        list<int> b = {};
        list<int> c = {};
        for(int i=0; i<s.size(); i++){
            if(s[i] == '{'){
                a.push_back(i);
            }
            if(s[i] == '}'){
                if(a.size() <= 0 || a.back() < b.back() || a.back() < c.back()) return false;
                a.pop_back();
            }

            if(s[i] == '['){
                b.push_back(i);
            }
            if(s[i] == ']'){
                if(b.size() <= 0 || b.back() < a.back() || b.back() < c.back()) return false;
                b.pop_back();
            }

            if(s[i] == '('){
                c.push_back(i);
            }
            if(s[i] == ')'){
                if(c.size() <= 0 || c.back() < a.back() || c.back() < b.back()) return false;
                c.pop_back();
            }
        }


        return (a.size() == 0 && b.size() == 0 && c.size() == 0);
    }
};
