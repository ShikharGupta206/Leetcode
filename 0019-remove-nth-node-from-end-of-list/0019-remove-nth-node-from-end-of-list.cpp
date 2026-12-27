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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head==nullptr){
            return head;
        } 
        if(head->next==nullptr){
            if(n==1){
                return nullptr;
            }
        }
       
        int count=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        int ans=count-n+1;
        if(ans==1){
            ListNode* temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        if(ans==count){
            ListNode* temp=head;
            ListNode* prev=nullptr;
            int k=0;

            while(temp!=nullptr){
                k++;
                if(k==ans){
                    prev->next=nullptr;
                    delete temp;
                    return head;
                }
                prev=temp;
                temp=temp->next;

            }

        }
        
        
        int k=0;
        ListNode* temp1=head;
        ListNode* prev=nullptr;
        ListNode* front=nullptr;
        while(temp1!=nullptr){
            k++;
            front=temp1->next;
            if(k==ans){
                prev->next=front;
                delete temp1;
                return head;
            }
            prev=temp1;
            temp1=temp1->next;
        }
        return head;

    }
};