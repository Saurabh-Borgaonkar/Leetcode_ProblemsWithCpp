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
        if(head==NULL or head->next==NULL){
            return head;
        }
        ListNode* temp=head;
        ListNode* List=new ListNode(0);
        ListNode* l=List;
        l->next=NULL;
        ListNode* prev=temp;
         temp=temp->next;
        if(prev->val!=temp->val){
             ListNode* node=new ListNode(prev->val);
             l->next=node;
                l=l->next;
        }
       
          while(temp!=NULL and temp->next!=NULL){
            if(temp->val!=prev->val and temp->val!=temp->next->val){
                ListNode* node=new ListNode(temp->val);
                l->next=node;
                l=l->next;
            }
            temp=temp->next;
            prev=prev->next;
         }
         if(l->val!=temp->val and temp->val!=prev->val){
         l->next=temp;
         }
        return List->next;
    }
};

//   while(temp!=NULL and temp->next!=NULL){
//             if(temp->val!=temp->next->val and temp->val!=prev->val){
//                 ListNode* node=new ListNode(temp->val);
//                     prev->next=node;
//                     prev=prev->next;
//             }
//             temp=temp->next;
//         }