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
    ListNode* oddEvenList(ListNode* head) {

       if( head == NULL || head->next == nullptr) return head ;
      
       ListNode* oddind = head ;
       ListNode* evenind = head->next ;
       ListNode* evenHead = evenind;
       
       while( evenind != nullptr && evenind->next != nullptr  ){
         
        oddind->next = oddind->next->next ;
        evenind->next = evenind->next->next ;
        oddind = oddind->next ;
        evenind= evenind->next ;
       }
       
       oddind->next = evenHead ;

       return head ;

    }
};