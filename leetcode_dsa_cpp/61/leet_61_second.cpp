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
        if(!head || !(head->next) || k == 0){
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
        k =  k % lenght;
        if(k==0){
            return head;
        }
        tail->next = head;
        ListNode * temp = head;
        for(int i =0 ; i<lenght-k-1; i++){
            temp = temp->next;
        }
        curr = temp->next;
        temp->next = nullptr;

        return curr;

        

    }
};
