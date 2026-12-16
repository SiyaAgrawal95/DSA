#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode() : val(0), next(NULL) {}
    ListNode(int x) : val(x), next(NULL) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

ListNode* reverseKGroup(ListNode* head, int k) {

    ListNode* temp = head;
    int cnt = 0;

    // Step 1: Check if k nodes exist
    while (cnt < k) {
        if (temp == NULL) {
            return head;
        }

        temp = temp->next;
        cnt++;
    }

    // Step 2: Recursively reverse the remaining groups
    ListNode* prevNode = reverseKGroup(temp, k);

    // Step 3: Reverse the current group
    temp = head;
    cnt = 0;

    while (cnt < k) {
        ListNode* next = temp->next;

        temp->next = prevNode;
        prevNode = temp;
        temp = next;

        cnt++;
    }

    return prevNode;
}

void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " ";
        head = head->next;
    }
}

int main() {

    // Linked list: 1 -> 2 -> 3 -> 4 -> 5
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    int k = 2;

    head = reverseKGroup(head, k);

    printList(head);

    return 0;
}