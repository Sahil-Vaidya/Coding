#include<iostream>
#include<queue>

using namespace std;

class Node {
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

//      INORDER
void inorder(Node* root){//LNR
    if(root == NULL){
        return ;
    }

    inorder(root->left);
    cout<<root->data<<endl;
    inorder(root->right);
}

//      PREoderder
void preorder(Node* root){// NLR
    if(root == NULL){
        return ;
    }

    cout<<root->data<<endl;
    preorder(root->left);
    preorder(root->right);
}

//          POSTORDER
void postorder(Node* root){//LRN
    if(root == NULL){
        return ;
    }

    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<endl;
}



void levelOrderTraversal(Node* root) {
    queue<Node*> q;
    q.push(root);
    q.push(NULL);       // used as separator so that we can recognise where our level is ending

    while (!q.empty()) {
        Node* temp = q.front();
        q.pop();

        if (temp == NULL) {
            // that means our previous level is completed and we'll print new line
            cout<<endl;

            if (!q.empty()) {
                // that means queue has still some child node left
                q.push(NULL);
            }
        }
        else {
            cout<<temp->data<<" ";
            
            if (temp->left != NULL) {
                q.push(temp->left);
            }

            if (temp->right != NULL) {
                q.push(temp->right);
            }
        }
    }
}



Node* insertToBST(Node* root, int data) {
    // base case
    if (root == NULL) {
        root = new Node(data);
        return root;
    }

    if (data > root->data) {
        // inserting in right side of the root
        root->right = insertToBST(root->right, data);
    }
    else {
        // inserting in left side of the root
        root->left = insertToBST(root->left, data);
    }
    
    return root;
}

void takeInput(Node* &root) {
    int data;
    cin>>data;

    while (data != -1) {
        root = insertToBST(root, data);
        cin>>data;
    }
}

//min val
Node* minval(Node* root){
    Node* temp = root;

    while(temp->left!=NULL){
        temp = temp->left;
    }
    return temp;
}

//max val
Node* maxval(Node* root){
    Node* temp = root;

    while(temp->right!=NULL){
        temp = temp->right;
    }
    return temp;
}

// delete 
Node* deleteNode(Node* root, int val) {

    //base case
    if(root==NULL)
        return root;
    
    if(root->data==val){
        //0 child
        if(root->left==NULL && root->right==NULL){
            delete root;
            return NULL;
        }

        //1 child 

        //left child
        if(root->left!=NULL && root->right==NULL){
            Node* temp=root->left;
            delete root;
            return temp;
        }

        //right child
        if(root->left==NULL && root->right!=NULL){
            Node* temp=root->right;
            delete root;
            return temp;
        }


        //2 child

        if(root->left!=NULL && root->right!=NULL){
            int mini = minval(root->right);
            root->data = mini;
            root->right=deleteNode(root->right,mini);
            return root;
        }



    }else if(root->data>val){
        //left
        root->left = deleteNode(root->left, val);
        return root;
    }else{
        //right
        root->right = deleteNode(root->right, val);
        return root;
    }
    return root;

}



int main(){

    Node* root=NULL;

    cout<<"Enter data to create bst "<<endl;
    takeInput(root);

    cout<<"Printing the BST"<<endl;
    levelOrderTraversal(root);

    cout<<"Print Inorder "<<endl;
    inorder(root);

    cout<<"Print preorder "<<endl;
    preorder(root);

    cout<<"Print postorder "<<endl;
    postorder(root);

    cout<<" min value is "<<minval(root)->data<<endl;
    cout<<" max value is "<<maxval(root)->data<<endl;

    root = deleteNode(root,50);
     cout<<"Printing the BST"<<endl;
    levelOrderTraversal(root);

    cout<<"Print Inorder "<<endl;
    inorder(root);

    cout<<"Print preorder "<<endl;
    preorder(root);

    cout<<"Print postorder "<<endl;
    postorder(root);

    cout<<" min value is "<<minval(root)->data<<endl;
    cout<<" max value is "<<maxval(root)->data<<endl;

return 0;
}