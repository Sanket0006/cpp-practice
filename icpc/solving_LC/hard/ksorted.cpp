#include <bits/stdc++.h>
using namespace std; 
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
}; 

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<int, vector<int>, greater<int>> pq;
        for (auto &node: lists) {
            if (node == nullptr) continue;
            ListNode* curr = node;
            while (curr != nullptr) {
                pq.push(curr->val);
                curr = curr->next;
            }
        }
        
        ListNode* head = nullptr;
        ListNode* curr = head;

        if (!pq.empty()) {
            head = new ListNode(pq.top());
            curr = head;
            pq.pop();
        }


        while(!pq.empty()) {
            ListNode* temp = new ListNode(pq.top()); pq.pop();
            
            curr->next = temp;
            curr = curr->next;
        }

        return head;
    }
};