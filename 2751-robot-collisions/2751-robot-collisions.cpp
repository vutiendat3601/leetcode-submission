class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions,
                                      vector<int>& healths, string directions) {
        int n = positions.size();
        vector<tuple<int, int, char>> tps(n);
        for (int i = 0; i < n; i++)
            tps[i] = {positions[i], healths[i], directions[i]};
        sort(tps.begin(), tps.end());
        stack<tuple<int, int, char>> st;
        for (int i = 0; i < n; i++) {
            int position = get<0>(tps[i]);
            int health = get<1>(tps[i]);
            char direction = get<2>(tps[i]);
            if (st.size()) {
                while (st.size() && get<2>(st.top()) == 'R' && direction == 'L' &&
                       get<1>(st.top()) < health)
                    st.pop(), health--;
                if (st.size() && get<2>(st.top()) == 'R' && direction == 'L' &&
                       get<1>(st.top()) == health) {
                    st.pop();
                } else if (st.size() && get<2>(st.top()) == 'R' && direction == 'L' &&
                       get<1>(st.top()) > health) {
                    tuple<int, int, char> t = st.top();
                    st.pop(), st.push({get<0>(t), get<1>(t) - 1, get<2>(t)});
                } else {
                    st.push({position, health, direction});
                }
            } else {
                st.push({position, health, direction});
            }
        }
        unordered_map<int, int> oh;
        while (st.size())
            oh[get<0>(st.top())] = get<1>(st.top()), st.pop();
        vector<int> ans;
        for (auto& position : positions)
            if (oh.count(position))
                ans.push_back(oh[position]);
        return ans;
    }
};

/**
LL
LR
RL
RR
**/