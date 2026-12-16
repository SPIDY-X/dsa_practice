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
        stack<int> values;
        ListNode* current = head;

        while (current != nullptr) {
            values.push(current->val);
            current = current->next;
        }
        current = head;

        while (current != nullptr){
            current->val = values.top();
            values.pop();
            current = current->next;
        }
        return head;
    }
};