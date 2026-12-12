/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* temp = head;
        unordered_map<Node*, Node*> oldToCopy;
        oldToCopy[nullptr] = nullptr;

        while(temp != nullptr) {
            Node* node = new Node(temp->val);
            oldToCopy[temp] = node;
            temp = temp->next;
        }

        temp = head;

        while(temp != nullptr) {
            Node* copy = oldToCopy[temp];
            copy->next = oldToCopy[temp->next];
            copy->random = oldToCopy[temp->random];
            temp = temp->next;
        }

        return oldToCopy[head];
    }
};
