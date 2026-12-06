#include <iostream>
#include <vector>
#include <stack>
#include <unordered_map>
using namespace std;

/* time complexity O(m*n)
vector<int> NG1(vector<int> &num1, vector<int> &num2)
{   
    vector<int> ans;
    for (int &i : num1){
        bool found = false;
        for (int j = 0; j < num2.size(); j++){
            if(i == num2[j]){
                for(int k = j+1 ; k<num2.size() ; k++){
                    if( i < num2[k]){
                        ans.push_back(num2[k]);
                        found = true;
                        break;
                    }
                }
            }
            break;
        }
        if(!found){
            ans.push_back(-1);
        }
    }
    return ans;
}*/

// time complexity O(m + n)
vector<int> NG1(vector<int> &num1 , vector<int> &num2){
    unordered_map<int,int> record;
    stack<int>st;

    // this for the hash map keeping the record which nnumber is smaller than which number
    for(int& big : num2){
        while(!st.empty() && st.top() < big){
            record[(st.top())] = big;
            st.pop();
        }
        st.push(big);
    }
    // if not greater found -1 is inserted in map
    while(!st.empty()){
        record[st.top()] = -1;
        st.pop();
    }

    // storing it in array
    vector<int> ans;
    for(int& el : num1){
        int dt = record[el];
        ans.push_back(dt);
    }
    return ans;
    
}

int main()
{
    vector<int> num1 = {4, 1, 2};
    vector<int> num2 = {1, 3, 4, 2};
    vector<int> result = NG1(num1 , num2);
    for(int& i:result){
        cout<<i<<" ";
    }
    return 0;
}