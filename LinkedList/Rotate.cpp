#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode() : val(0), next(NULL) {}
    ListNode(int x) : val(x), next(NULL) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

ListNode* rotateRight(ListNode* head, int k) {

    if (head == NULL || head->next == NULL || k == 0) {
        return head;
    }

    int len = 1;
    ListNode* tail = head;

    while (tail->next != NULL) {
        tail = tail->next;
        len++;
    }

    k = k % len;

    if (k == 0) {
        return head;
    }

    tail->next = head;

    int steps = len - k;

    ListNode* newTail = head;

    for (int i = 1; i < steps; i++) {
        newTail = newTail->next;
    }

    ListNode* newHead = newTail->next;

    newTail->next = NULL;

    return newHead;
}

int main() {

    // Linked list: 1 -> 2 -> 3 -> 4 -> 5
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    int k = 2;

    head = rotateRight(head, k);

    ListNode* temp = head;

    while (temp != NULL) {
        cout << temp->val << " ";
        temp = temp->next;
    }

    return 0;
}