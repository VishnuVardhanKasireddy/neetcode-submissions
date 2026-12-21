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
    void reorderList(ListNode* head) {
        ListNode* fast=head;
        ListNode* slow=head;
    // find the middle node of the linkedlist
        while(fast!=nullptr && fast->next!=nullptr){
            fast=fast->next->next;
            slow=slow->next;
        }
    // split the list at middle 
        ListNode* second = slow->next;
        ListNode* prev = slow->next = nullptr;
    // reverse the right half of the list
        while(second!=nullptr){
            ListNode* temp = second->next;
            second->next=prev;
            prev=second;
            second=temp;
        }   
    // merge the reversed right half list with the first half list alternatively
        ListNode* first=head;
        second=prev;
        while(second!=nullptr){
            ListNode* temp1=first->next;
            ListNode* temp2=second->next;
            first->next=second;
            second->next=temp1;
            first=temp1;
            second=temp2;
        }
        
    }
};
