//
// Created by satyamchauhan on 07/12/26.
//

#ifndef LEETCODE_DSA_CPP_LEET_160_SECOND_H
#define LEETCODE_DSA_CPP_LEET_160_SECOND_H
// O(1) space
#endif //LEETCODE_DSA_CPP_LEET_160_SECOND_H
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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode * temp1 = headA;
        ListNode * temp2 = headB;
        while(temp1 != temp2){
            temp1 = temp1 ? temp1->next : temp1 = headB;
            temp2 = temp2 ? temp2->next : temp2 = headA;
        }

        return temp1;
    }
};