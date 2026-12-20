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
        if (!head) return nullptr;

        unordered_map<Node*, Node*> mp;

        Node* current = head;

        // First pass: Create copies of all nodes
        while (current) {
            mp[current] = new Node(current->val);
            current = current->next;
        }

        // Second pass: Assign next and random pointers
        current = head;

        while (current) {
            mp[current]->next = mp[current->next];
            mp[current]->random = mp[current->random];

            current = current->next;
        }

        return mp[head];
    }
};