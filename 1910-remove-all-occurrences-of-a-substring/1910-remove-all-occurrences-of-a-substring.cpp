class Solution {
public:
    string removeOccurrences(string s, string part) {

        while (s.find(part) < s.size()) {
            int e = s.find(part);
            s.erase(e, part.size());
        }

        return s;
    }
};