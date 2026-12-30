class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       unordered_map<string, int> freq;
        
        // Pass 1: Count the frequency of each string
        for (const string& s : arr) {
            freq[s]++;
        }
        
        // Pass 2: Find the kth string that appears only once
        for (const string& s : arr) {
            if (freq[s] == 1) {
                k--;
                if (k == 0) {
                    return s;
                }
            }
        }
        
        return "";
    } 
    
};