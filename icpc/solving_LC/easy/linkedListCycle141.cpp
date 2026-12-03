#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x): val(x), next(NULL) {}

};


class Solution {
public:
    bool hasCycle(ListNode *head) {
        if (head == nullptr || head->next == nullptr || head->next->next == nullptr) return false;

        ListNode* fast = head->next->next;
        ListNode* slow = head->next;

        while (fast->next->next != nullptr && slow->next != nullptr) {
            if (fast->val == slow->val) return true;
            fast = fast->next->next;
            slow = slow->next;
        }
        return false;
    }
};