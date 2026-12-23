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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy = new ListNode(0,head);
        ListNode* grouprev = dummy;

        while(true){
            ListNode* kth = getkth(grouprev,k);
            if(!kth)
                break;
            
            ListNode* groupNext = kth->next;
            ListNode* prev = kth->next;
            ListNode* curr = grouprev->next;
            while(curr!=groupNext){
                ListNode* tmp = curr->next;
                curr->next=prev;
                prev=curr;
                curr=tmp;
            }

            ListNode* tmp = grouprev->next;
            grouprev->next=kth;
            grouprev=tmp;
        }
        return dummy->next;
    }
private:
    ListNode* getkth(ListNode* curr,int k){
        while(curr && k>0){
            curr=curr->next;
            k--;
        }
        return curr;
    }
};
