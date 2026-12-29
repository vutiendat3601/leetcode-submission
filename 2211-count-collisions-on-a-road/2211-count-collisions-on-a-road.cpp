class Solution {
public:
    int countCollisions(string directions) {
        stack<char> st;
        int ans = 0;
        for (auto d : directions) {
            if (st.size()) {
                char t = st.top();
                if (t == 'R' && d == 'L')
                    st.pop(), ans += 2, d = 'S';
                else if (t == 'R' && d == 'S')
                    st.pop(), ans++;
                else if (t == 'S' && d == 'L')
                    ans++, d = 'S';
                if (d == 'S') {
                    while (st.size() && st.top() == 'R')
                        ans++, st.pop();
                }
                st.push(d);
            } else {
                st.push(d);
            }
        }
        return ans;
    }
};

/*
 * R L
 * R S
 * S L
 */