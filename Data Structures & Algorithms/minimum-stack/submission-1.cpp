class MinStack {
public:
        vector<int> st;
        vector<int> min;
        int t; 
    MinStack() {
        t = -1;
    }
    
    void push(int val) {
        st.push_back(val);
        if(min.empty()) {
            min.push_back(val);
        }
        else {
            if(min[t] > val) {
                min.push_back(val);
            }
            else {
                min.push_back(min[t]);
            }
        }
        t++;
    }
    
    void pop() {
        if(t == -1) {
            return;
        }
        st.pop_back();
        min.pop_back();
        t--;
    }
    
    int top() {
        return st[t];
    }
    
    int getMin() {
        return min[t];
    }
};
