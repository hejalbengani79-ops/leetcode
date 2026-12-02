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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) 
    {
        vector<vector<int>> vec(m, vector<int>(n, -1));
        ListNode *temp = head;
        int dx = 1;
        int dy = 0;
        int a = 0;
        int b = 0;
        int i = 0;
        int j = 0;
        while(temp != NULL)
        {
            if(dx == 1 && i == n-1)
            {
                dx = 0;
                dy = 1;
                b++;
            }
            else if(dy == 1 && j == m-1)
            {
                dx = -1;
                dy = 0;
                n--;
            }
            else if(dx == -1 && i == a)
            {
                dx = 0;
                dy = -1;
                m--;
            }
            else if(dy == -1 && j == b)
            {
                dx = 1;
                dy = 0;
                a++;
            }
            vec[j][i] = temp->val;
            i = i + dx;
            j = j + dy;
            temp = temp->next;
        }
        return vec;
    }
};