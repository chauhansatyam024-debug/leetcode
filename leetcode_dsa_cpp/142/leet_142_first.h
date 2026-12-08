//
// Created by satyamchauhan on 08/12/26.
//

#ifndef LEETCODE_DSA_CPP_LEET_142_FIRST_H
#define LEETCODE_DSA_CPP_LEET_142_FIRST_H

#endif //LEETCODE_DSA_CPP_LEET_142_FIRST_H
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
    ListNode* detectCycle(ListNode* head) {
        ListNode* temp = head;
        unordered_set<ListNode*> chk{};
        while (temp) {
            if (chk.count(temp)) {
                return temp;
            }
            chk.insert(temp);
            temp = temp->next;
        }
        return nullptr;
    }

};