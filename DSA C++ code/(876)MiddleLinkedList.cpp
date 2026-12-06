struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
 
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* temp = head;
        int leng = 0;
        while(temp){
            temp = temp->next;
            leng += 1;
        }
        if(leng == 1){
            return head;
        }
        if(leng <=0){
            return nullptr;
        }
        int count = 0;
        ListNode* curr = head;
        while(curr && count<(leng /2)){
            curr = curr->next;
            count += 1;
        }
        return curr;
        
    }
};