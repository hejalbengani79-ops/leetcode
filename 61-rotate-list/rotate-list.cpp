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
    ListNode* rotateRight(ListNode* head, int k) 
    {
        int count = 0;
        ListNode *temp = head;
        ListNode *last,*curr;
        if(head==NULL)
        {
            return NULL;
        }
        while(temp!=NULL)
        {
            count++;
            last = temp;
            temp = temp->next;
        }
        int a = k%count;
        if(a==0)
        {
            return head;
        }
        int b = count - a;
        count = 1;
        temp = head;
        while(count!=b)
        {
            count++;
            temp = temp->next;
        }
        //
        last->next = head;
        curr = temp->next;
        temp->next = NULL;
        return curr;
    }
};