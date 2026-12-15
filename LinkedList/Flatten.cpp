#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;

    Node(int x) {
        val = x;
        prev = NULL;
        next = NULL;
        child = NULL;
    }
};

Node* flatten(Node* head) {

    if (head == NULL) {
        return head;
    }

    Node* curr = head;

    while (curr != NULL) {

        if (curr->child != NULL) {

            // Flatten the child nodes
            Node* next = curr->next;

            curr->next = flatten(curr->child);
            curr->next->prev = curr;
            curr->child = NULL;

            // Find the tail of the flattened child list
            while (curr->next != NULL) {
                curr = curr->next;
            }

            // Attach the tail with the original next node
            if (next != NULL) {
                curr->next = next;
                next->prev = curr;
            }
        }

        curr = curr->next;
    }

    return head;
}

void printList(Node* head) {
    while (head != NULL) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {

    /*
        Creating:

        1 <-> 2 <-> 3 <-> 4
                    |
                    7 <-> 8
                          |
                          11 <-> 12
    */

    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->prev = head;

    head->next->next = new Node(3);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(4);
    head->next->next->next->prev = head->next->next;

    Node* child1 = new Node(7);
    child1->next = new Node(8);
    child1->next->prev = child1;

    Node* child2 = new Node(11);
    child2->next = new Node(12);
    child2->next->prev = child2;

    head->next->next->child = child1;
    child1->next->child = child2;

    head = flatten(head);

    printList(head);

    return 0;
}