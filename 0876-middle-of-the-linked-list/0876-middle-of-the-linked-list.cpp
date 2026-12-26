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
    ListNode* middleNode(ListNode* head) {
        int count=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        ListNode* a=head;
        int b=0;
        if(count%2==0){
            while(a!=nullptr){
                b++;
                if(b==int(count/2)+1){
                    return a;
                }
                a=a->next;
            }
        }
        else{
            ListNode* c= head;
            int d=0;
            while(c!=nullptr){
                d++;
                if(d==(count/2)+1){
                    return c;
                }
                c=c->next;
            }

        }
        return temp;
    }
};