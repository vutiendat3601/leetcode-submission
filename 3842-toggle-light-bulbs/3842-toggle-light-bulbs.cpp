class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> s;
        for (auto& bulb : bulbs) {
            if (s.count(bulb))
                s.erase(bulb);
            else
                s.insert(bulb);
        }
        return vector<int>(s.begin(), s.end());
    }
};