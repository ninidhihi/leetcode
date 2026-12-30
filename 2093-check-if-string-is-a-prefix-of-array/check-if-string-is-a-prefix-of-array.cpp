class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        size_t i = 0;
        for (const string& w : words) {
            // If remaining length in s is too short or characters don't match
            if (i + w.size() > s.size() || s.compare(i, w.size(), w) != 0) {
                return false;
            }
            i += w.size();
            if (i == s.size()) {
                return true;
            }
        }
        return false;
    }
};