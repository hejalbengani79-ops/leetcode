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
    int pairSum(ListNode* head) 
    {
        int max = head->val;
        ListNode *temp;
        temp = head;
        int count = 0;
        vector<int> vec;
        while(temp!=NULL)
        {
            vec.push_back(temp->val);
            temp = temp->next;
            count++;
        }
        for(int i=0; i<count; i++)
        {
            if((vec[i]+vec[count-i-1])>max)
            {
                max = (vec[i]+vec[count-1-i]);
            }
        }
        return max;
    }
};