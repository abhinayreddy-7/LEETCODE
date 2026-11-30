/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
private:
    Node* constructTree(vector<vector<int>>& grid, int r, int c, int length) {
        bool isSame = true;
        int val = grid[r][c];

        // Check if all elements in the current sub-grid are identical
        for (int i = r; i < r + length; ++i) {
            for (int j = c; j < c + length; ++j) {
                if (grid[i][j] != val) {
                    isSame = false;
                    break;
                }
            }
            if (!isSame) break;
        }

        // Base case: all values are equal -> leaf node
        if (isSame) {
            return new Node(val == 1, true);
        }

        // Divide into 4 sub-grids
        int half = length / 2;
        Node* topLeft = constructTree(grid, r, c, half);
        Node* topRight = constructTree(grid, r, c + half, half);
        Node* bottomLeft = constructTree(grid, r + half, c, half);
        Node* bottomRight = constructTree(grid, r + half, c + half, half);

        // Return internal non-leaf node
        return new Node(true, false, topLeft, topRight, bottomLeft, bottomRight);
    }

public:
    Node* construct(vector<vector<int>>& grid) {
        return constructTree(grid, 0, 0, grid.size());
    }
};