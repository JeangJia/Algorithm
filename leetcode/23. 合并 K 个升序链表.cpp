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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, function<bool(const ListNode*, const ListNode*)>> heap([](const ListNode* a, const ListNode* b) {
            return a->val > b->val;
        });
        for (int i = 0; i < lists.size(); i++) {
            if (lists[i] != nullptr) {
                heap.push(lists[i]);
            }
        }
        if (heap.empty()) {
            return nullptr;
        }

        // 先弹出一个节点,做总头部
        ListNode* head = heap.top(); 
        heap.pop();
        ListNode* pre = head;
        if (head->next != nullptr) {
            heap.push(head->next);
        }
        // 循环取堆顶最小节点,拼接成新链表
        while (!heap.empty()) {
            ListNode* cur = heap.top();
            heap.pop();
            pre->next = cur; // 拼接当前节点
            pre = cur; // 指针后移
            if (cur->next != nullptr) {
                heap.push(cur->next);
            }
        }
        return head;
    }
};
