#include<iostream> 
#include<queue>
#include<vector>
using namespace std; 
struct TreeNode{ 
    int val; 
    TreeNode* left; 
    TreeNode* right; 
    TreeNode (int x){ 
        val = x; 
        left = NULL;
        right = NULL;
    }
}; 

TreeNode* build(){ 
    int x; 
    cin >> x; 
    if( x == -1){ 
        return NULL; 
    }
    TreeNode* root = new TreeNode(x); 
    queue<TreeNode*> q; 
    q.push(root); 
    while(!q.empty()){ 
        TreeNode* current = q.front(); 
        q.pop(); 
        int leftv; 
        cin >> leftv; 
        if(leftv != -1){
            current -> left = new TreeNode(leftv); 
            q.push(current -> left); 
        }
        int rightv; 
        cin >> rightv; 
        if(rightv != -1){ 
            current -> right = new TreeNode(rightv); 
            q.push(current -> right); 
        }
    }
    return root; 
}; 
bool isLeaf(TreeNode* root){ 
    return(root -> left == NULL && root -> right == NULL); 
}
void Leftt(TreeNode* root, vector<int> &res){ 
    TreeNode* cur = root -> left; 
    while(cur){ 
        if(!isLeaf(cur)){ 
            res.push_back(cur -> val); 
        }
        if(cur -> left){ 
            cur = cur -> left; 
        }
        else{
            cur = cur -> right; 
        }
    }
}

void Rightt(TreeNode* root, vector<int> &res){ 
    vector<int> temp; 
    TreeNode* cur = root -> right; 
    while(cur){ 
        if(!isLeaf(cur)){ 
            temp.push_back(cur -> val); 
        }
        if(cur -> right){ 
            cur = cur -> right; 
        }
        else{
            cur = cur -> left; 
        }
    }
    for(int i = temp.size() - 1; i >= 0; i--){ 
        res.push_back(temp[i]); 
    }
}

void Boundryy(TreeNode* root, vector<int> &res){
    if (!root) return;
    
    if(isLeaf(root)){ 
        res.push_back(root -> val);
    }
    if(root -> left){ 
        Boundryy(root -> left,res);

    }
    if(root -> right){
        Boundryy(root -> right, res); 
    }
}

int main(){ 
    
    TreeNode* root = build(); 
    vector<int> res; 
   
    if(!isLeaf(root)){ 
        res.push_back(root -> val); 
    }
        Leftt(root, res); 
        Boundryy(root,res); 
        Rightt(root, res); 
    for(int i = 0; i < res.size(); i++){ 
        cout<<res[i]<< " "; 
    }
    cout << endl;
}
