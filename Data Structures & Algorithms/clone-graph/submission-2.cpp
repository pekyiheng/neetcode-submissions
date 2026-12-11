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
public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        std::cout << node->val;
        unordered_map<int, Node*> visited;
        
        Node* res = dfs(visited, node); 
        return res;
    }

    Node* dfs(unordered_map<int, Node*>& visited, Node* node) {
        int curVal = node->val;
        if (visited.contains(curVal)) {
            return visited[curVal];
        }
        Node* curNode = new Node(curVal);
        visited[curVal] = curNode;
        vector<Node*> nbors;
        for (auto n : node->neighbors) {
            nbors.push_back(dfs(visited, n));
        }
        curNode->neighbors = nbors;
        return curNode;
    }
};
