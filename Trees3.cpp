#include <iostream> 
#include <queue>
#include <vector>
using namespace std; 

struct TreeNode { 
    int val; 
    TreeNode* left; 
    TreeNode* right; 
    TreeNode(int x) { 
        val = x; 
        left = NULL;
        right = NULL;
    }
}; 

TreeNode* build() { 
    int x; 
    if (!(cin >> x) || x == -1) return NULL; 
    
    TreeNode* root = new TreeNode(x); 
    queue<TreeNode*> q; 
    q.push(root); 
    
    while (!q.empty()) { 
        TreeNode* current = q.front(); 
        q.pop(); 
        
        int leftv, rightv; 
        cin >> leftv; 
        if (leftv != -1) {
            current->left = new TreeNode(leftv); 
            q.push(current->left); 
        }
        
        cin >> rightv; 
        if (rightv != -1) { 
            current->right = new TreeNode(rightv); 
            q.push(current->right); 
        }
    }
    return root; 
} 
vector<vector<int>> Zigzag(TreeNode* root){ 
    vector<vector<int>>result; 
    if(root == NULL){ 
        return result; 
    }
    queue<TreeNode*> queue1; 
    queue1.push(root); 
    bool order = true; 
    while(!queue1.empty()){ 
        int size = queue1.size(); 
        vector<int> row(size); 
        for(int i = 0; i < size; i++){ 
            TreeNode* node = queue1.front(); 
            queue1.pop(); 
            int index = order? i: size - 1 - i; 
            row[index] = node -> val; 
            if(node -> left){ 
                queue1.push(node -> left); 
            }
            if(node -> right){ 
                queue1.push(node -> right);  
            }
        
        
        }
        order = !order; 
        result.push_back(row); 
    }
    return result; 
}         
int main(){ 
    TreeNode* root = build(); 
    vector<vector<int>> result = Zigzag(root); 
    for(auto row: result){ 
        for(auto x: row){ 
            cout << x << " "; 
        }
        cout << endl; 
    }

    return 0; 
}                    
https://github.com/Vesperina/testing.git
