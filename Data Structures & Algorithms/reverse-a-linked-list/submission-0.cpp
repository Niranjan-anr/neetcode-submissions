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
    ListNode* reverseList(ListNode* head) {
        if(head==nullptr)
        {
            return nullptr;
        }
        ListNode *left, *right, *next;
        right=left=head;
        right=right->next;
        left->next=nullptr;
        while(right!=nullptr)
        {
            next=right->next;
            right->next=left;
            left=right;
            right=next;
        }
        return left;
    }
};
