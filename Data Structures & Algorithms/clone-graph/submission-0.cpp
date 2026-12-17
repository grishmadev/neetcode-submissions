/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
    unordered_map<Node*, Node*> map;
public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        if (map.contains(node)) return map[node];
        Node* copy = new Node(node->val);
        map[node] = copy;
        for (Node* n : node->neighbors) copy->neighbors.push_back(cloneGraph(n));
        return copy;
    }
};
