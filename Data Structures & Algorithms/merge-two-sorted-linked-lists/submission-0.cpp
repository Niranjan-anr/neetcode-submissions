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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *li1 = list1, *mer = list1, *li2=list2, *head;
        if(li1==nullptr)
        {
            return li2;
        }
        else if(li2==nullptr)
        {
            return li1;
        }
        if(li1->val<li2->val)
            {
               head=li1;
               li1= li1->next;
            }
        else
            {
                head=li2;
                li2= li2->next;
            }
        mer= head;
        while(li1!=nullptr && li2!=nullptr)
        {
            if(li1->val<li2->val)
            {
                mer->next= li1;
                mer=li1;
                li1=li1->next;
            }
            else
            {
                mer->next= li2;
                mer=li2;
                li2=li2->next; 
            }
        }
        if(li1==nullptr)
        {
            mer->next= li2;
        }
        else
        {
            mer->next=li1;
        }
        return head;
    }
};
