class FreqStack {
private:
    unordered_map<int, stack<int>> order;
    unordered_map<int, int> cnt;
    int mx = INT_MIN;

public:
    FreqStack() {}

    void push(int val) {
        cnt[val]++;
        order[cnt[val]].push(val);
        mx = max(mx, cnt[val]);
    }

    int pop() {
        int ans = order[mx].top();
        cnt[ans]--;
        order[mx].pop();
        if (!order[mx].size())
            mx--;
        return ans;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */