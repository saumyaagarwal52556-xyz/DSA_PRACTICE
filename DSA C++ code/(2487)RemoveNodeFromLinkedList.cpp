#include<iostream>
#include<unordered_map>
#include<stack>
using namespace std;

struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
 
class Solution {
public:
   void insert(ListNode** headref , ListNode** mainref , int value){
    ListNode* newnode = new ListNode;
    newnode->val = value;
    newnode->next = nullptr;
    if((*headref) == nullptr){
        (*headref) = newnode;
        (*mainref) = newnode;
    }
    else{
        (*mainref)->next = newnode;
        (*mainref) = newnode;
    }
   }
    ListNode* removeNodes(ListNode* head) {
        unordered_map<ListNode*,int> record;
        stack<ListNode*>st;
        ListNode* current = head;
        while(current != nullptr){
            
            while(!st.empty() && st.top()->val < current->val){
                record[st.top()] = current->val;
                st.pop();
            }
            st.push(current);
            current = current->next;
        }
        while(!st.empty()){
            record[st.top()] = -1;
            st.pop();
        }
        ListNode* resulthead = nullptr;
        ListNode* result = nullptr;
        ListNode* temp = head;
        while(temp != nullptr){
            if(record[temp] == -1){
                insert(&resulthead , &result , temp->val);
            }
            temp =  temp->next;
        }
        return resulthead;
        
    }
};