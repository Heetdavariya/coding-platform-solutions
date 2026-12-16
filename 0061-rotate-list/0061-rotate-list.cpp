class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        if (!head || !head->next || k == 0)
            return head;

        ListNode* tail = head;
        int n = 1;

        while (tail->next) {
            tail = tail->next;
            n++;
        }

        k = k % n;

        if (k == 0)
            return head;

        tail->next = head;

        int steps = n - k - 1;

        ListNode* newTail = head;

        while (steps--) {
            newTail = newTail->next;
        }

        ListNode* newHead = newTail->next;

        newTail->next = nullptr;

        return newHead;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna