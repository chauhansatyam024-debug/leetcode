/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */

// O(n+m) space
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        unordered_set<ListNode*> chk {};
        ListNode * temp1 = headA;
        while(temp1){
            chk.insert(temp1);
            temp1 = temp1->next;
        }
        temp1 = headB;
        while(temp1){
            if(chk.count(temp1)){
                return temp1;
            }
            temp1 = temp1->next;
        }

        return nullptr;
    }
};
