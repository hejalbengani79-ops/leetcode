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
    ListNode* mergeKLists(vector<ListNode*>& lists) 
    {
        vector<int> vec;
        int k = 0;
        int n = lists.size();
        if(n==0)
        {
            return NULL;
        }
        for(int i=0; i<n; i++)
        {
            ListNode* temp = lists[i];
            while(temp!=NULL)
            {
                vec.push_back(temp->val);
                temp = temp->next;
            }
        }
        int m = vec.size();
        sort(vec.begin(),vec.end());
        lists[0]=NULL;
        ListNode *head,*temp;
        for(int i=0; i<m; i++)
        {
            ListNode *New = new ListNode();
            if(lists[0]==NULL)
            {
                New->val = vec[i];
                head = New;
                temp = head;
                lists[0]=head;
                New->next = NULL;
            }
            else
            {
                New->val = vec[i];
                temp->next = New;
                New->next = NULL;
                temp = New;
            }
        }
        
        return lists[0];
    }
};