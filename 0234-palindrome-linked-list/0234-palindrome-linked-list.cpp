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
    ListNode* reverseList(ListNode* head) {
        ListNode* temp=head;
        ListNode* prev=nullptr;
        ListNode* front=nullptr;
        while(temp!=nullptr){
            front=temp->next;

            temp->next=prev;
            prev=temp;
            temp=front;

        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next!=nullptr && fast->next->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* head2=reverseList(slow->next);
        ListNode* temp=head;
        ListNode* temp1=head2;
        while(temp1!=nullptr && temp!=nullptr){
            if(temp1->val!=temp->val) return false;
            temp=temp->next;
            temp1=temp1->next;
        }
        return true;
    }
};