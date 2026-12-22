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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) 
    {
        int count=0;
        ListNode *temp = list1;
        while(count!=a-1)
        {
            temp = temp->next;
            count++;
        }
        count = 0;
        ListNode *curr = list1;
        while(count!=b+1)
        {
            curr = curr->next;
            count++;
        }
        ListNode *last = list2;
        while(last->next!=NULL)
        {
            last = last->next;
        }
        temp->next = list2;
        last->next = curr;
        return list1;
    }
};