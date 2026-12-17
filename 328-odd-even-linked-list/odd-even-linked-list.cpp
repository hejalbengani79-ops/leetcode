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
    ListNode* oddEvenList(ListNode* head) 
    {
        int count = 0;
        ListNode *temp,*curr,*even,*prev;
        if(head == NULL || head->next==NULL || head->next->next==NULL)
        {
            return head;
        }
        temp = head;
        curr = temp->next;
        
        even = curr;
        while(temp!=NULL)
        {
            temp = temp->next;
            count++;
        }
        temp = head;
        while(curr!=NULL)
        {
            temp->next = curr->next;
            prev = temp;
            temp = curr;
            curr = curr->next;
        }
        if(count%2==0)
        {
            prev->next = even;
        }
        else
        {
            temp->next = even;
        }
        return head;
    }
};