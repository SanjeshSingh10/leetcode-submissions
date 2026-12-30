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
    ListNode* rotateRight(ListNode* head, int k) {
        if( head == NULL || head->next == nullptr ) return head ;
        ListNode* temp = head ;
        int cnt = 0 ;

        ListNode* newHead = NULL ;
        
        while( temp){
            cnt++ ;
            temp = temp->next ;
        }

        int rr = k % cnt ;
        if( rr == 0 )return head ;
        rr = abs(cnt - rr);
        temp = head ; // reassigning to the head 
        cnt = 0 ;
        ListNode* leftptr = NULL ;

        while(temp ){
          cnt++ ;
          if( cnt == rr){
            leftptr = temp;
            break ;
          }
         
          temp = temp->next ;
        }
        
       
        newHead = leftptr->next ;
        
        leftptr->next = NULL ;
        
        temp= newHead ;
        
        while(temp->next){
            temp = temp->next ;
        }
        
       temp->next = head ;
       return  newHead ;
    }
};