// prefix to postfix
#include <stack>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& str) {
        stack<string> st;
        int result;

        for (int i = 0; i < str.size(); i++) {
            if (str[i] != "+" && str[i] != "-" && str[i] != "*" && str[i] != "/") {
                st.push(str[i]);
            } else {
                int t1 = stoi(st.top());
                st.pop();
                int t2 = stoi(st.top());
                st.pop();

                if (str[i] == "+") result = t2 + t1;
                else if (str[i] == "-") result = t2 - t1;
                else if (str[i] == "*") result = t2 * t1;
                else if (str[i] == "/") result = t2 / t1;

                st.push(to_string(result));
            }
        }
        int result1 = stoi(st.top());
        return result1;
    }
};
