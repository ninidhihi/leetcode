class Solution {
public:
    string digitSum(string s, int k) {
       while (s.size() > k) {
            string next;
            for (int i = 0; i < s.size(); i += k) {
                int sum = 0;
                int end = min((int)s.size(), i + k);
                for (int j = i; j < end; ++j) {
                    sum += s[j] - '0';
                }
                next += to_string(sum);
            }
            s = move(next);
        }
        return s; 
    }
};