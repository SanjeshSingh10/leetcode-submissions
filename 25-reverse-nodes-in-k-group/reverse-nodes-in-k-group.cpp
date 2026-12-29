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
    ListNode* reverseLL( ListNode* head){
        if( head== NULL || head->next == NULL) return head ;

        ListNode* prev = NULL;
        ListNode* temp ;
        ListNode* curr = head ;
        

        while( curr!= NULL ){
            temp = curr->next ;
            curr->next = prev ;
            prev = curr;
            curr = temp ;
        } 
       
       return prev; 
        
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        if( head ==NULL || head->next == nullptr) return head ;
        ListNode* temp =  head ;
        ListNode* startHead =  head ;
        ListNode* front = NULL;
        ListNode* mainhead = NULL ;
        ListNode* prevtail = NULL ;
        int cnt = 0 ;

        while( temp ){
            cnt ++ ;
           
            if( cnt == k ){
               front = temp->next ;

               temp->next= NULL ; // seperate group

               ListNode* revHead = reverseLL( startHead ); // reverse the group
               if( mainhead == NULL) mainhead = revHead ;

               if( prevtail != NULL) prevtail->next = revHead ; // connect the previous group 
               prevtail = startHead ;
               prevtail->next = front;// connet remaing nodes
               startHead = front;
               temp = front;
               cnt = 0 ;
            }
            else{
             temp = temp->next;
            }
        }

        return ( mainhead == NULL)? head : mainhead ;
    }
};