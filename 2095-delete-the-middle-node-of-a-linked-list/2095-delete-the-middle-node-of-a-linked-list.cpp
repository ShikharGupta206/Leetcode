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
    ListNode* deleteMiddle(ListNode* head) {
        int count=0;
        if(head==nullptr){
            return head;
        }
        if(head->next==nullptr){
            return nullptr;
        }
        ListNode* temp=head;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        int mid=0;
        if(count%2==0){
            mid=(count/2)+1;
        }
        else{
            mid=(count+1)/2;
        }
        ListNode* temp1=head;
        int a=0;
        ListNode* prev=nullptr;
        while(temp1!=nullptr){
            a++;
            if(a==mid){
                prev->next=temp1->next;
                delete temp1;
                return head;
            }
            prev=temp1;
            temp1=temp1->next;
        }
        return head;

    }
};