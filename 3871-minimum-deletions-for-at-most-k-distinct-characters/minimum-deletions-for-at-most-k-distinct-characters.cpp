class Solution {
public:
    int minDeletion(string s, int k) {
        array<int, 26> freq{};
        for (char c : s) {
            freq[c - 'a']++;
        }

        // Sort frequencies in descending order to keep the k most frequent characters
        sort(freq.begin(), freq.end(), greater<int>());

        int deletions = 0;
        for (int i = k; i < 26; ++i) {
            deletions += freq[i];
        }

        return deletions;
    }
};