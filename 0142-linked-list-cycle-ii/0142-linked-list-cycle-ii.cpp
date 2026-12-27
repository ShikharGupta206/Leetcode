/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* temp=head;
        unordered_set<ListNode*> mp;
        while(temp!=nullptr){
            if(mp.find(temp)!=mp.end()){
                return temp;
            }
            else{
                mp.insert(temp);
            }
            temp=temp->next;
        }
        return nullptr;
    }
};