/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
       
        if(head==NULL){
            return head;
        }

        ListNode* temp=head;
        ListNode* i=new ListNode(temp->val);
        
         ListNode* list=i;
            temp=temp->next;
        while(temp!=NULL){
            if(i->val!=temp->val){
                i->next=new ListNode(temp->val);
                i=i->next;
            }
            temp=temp->next;
        }
        return list;
    }
};