#include<iostream>
#include<string>
#include<stack>
#include<cctype>
#include<algorithm>
using namespace std;

void PostToInfix(string str){
    stack<string>st;

    for(int i=0 ; i<str.size() ; i++){
        if(isalnum(static_cast<unsigned char>(str[i]))){
            st.push(string(1,str[i]));
        }
        else{
            string t1 = st.top();
            st.pop();
            string t2 = st.top();
            st.pop();

            string result = "(" + t2 + str[i] + t1 + ")";
            st.push(result);
        }
    }
    cout<<st.top();
    st.pop();

}
void PrefixToInfix(string str){
    stack<string>st;

    for(int i=str.size()-1 ; i>=0;i--){
        if(isalnum(static_cast<unsigned char>(str[i])))
        {
            st.push(string(1,str[i]));
        }
        else{
            string t1 = st.top();
            st.pop();
            string t2 = st.top();
            st.pop();

            string result = "(" + t1 + str[i] + t2 + ")";
            st.push(result);
        }
    }
    cout<<st.top();
    st.pop();
}

int main(){
    string str = "AB-DE+F*/";
    PostToInfix(str);

    return 0;
}