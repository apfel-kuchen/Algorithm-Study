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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == nullptr || head->next == nullptr) return head;

        ListNode* curr = head;
        ListNode* follow = head->next;

        while(follow != nullptr){
            while(follow != nullptr && curr->val == follow->val) follow = follow->next;

            curr->next = follow;
            curr = follow;
            if(follow != nullptr) follow = follow->next;
        }

        return head;
    }
};