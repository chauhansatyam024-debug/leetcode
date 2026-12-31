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
        if(!head || !(head->next)){
            return head;
        }
        ListNode * curr = head;
        ListNode * tail = nullptr;
        int lenght =1 ;
        while(curr->next){
            lenght+=1;
            curr = curr->next;
        }
        tail = curr;
        curr = head;
        for(int i =0 ; i<(k % lenght); i++){
            ListNode * prev = head;
            while(prev->next != tail){
                prev = prev->next;
            }
            tail->next = curr;
            prev->next = nullptr;
            curr = tail;
            tail = prev;

        }
        return curr;

    }
};
