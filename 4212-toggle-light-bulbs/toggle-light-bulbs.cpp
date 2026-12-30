class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool isOn[101] = {false};
        
        // Toggle each bulb's state
        for (int b : bulbs) {
            isOn[b] = !isOn[b];
        }
        
        // Collect bulbs that remain on in ascending order
        vector<int> result;
        for (int i = 1; i <= 100; ++i) {
            if (isOn[i]) {
                result.push_back(i);
            }
        }
        
        return result;
    }
};