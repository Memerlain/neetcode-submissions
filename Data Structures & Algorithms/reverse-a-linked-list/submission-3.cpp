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
private:
    ListNode* helper(ListNode* prev, ListNode* curr) 
    {
            if (curr == nullptr)
            {
                return prev;
            }
            ListNode* nxt = curr->next;
            curr->next = prev;
            return helper(curr, nxt);
        }
public:
    ListNode* reverseList(ListNode* head) {
        
        return helper(nullptr, head);
    }
};
