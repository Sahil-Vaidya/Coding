#include<iostream>
#include<queue>
using namespace std;

class node{
    public:
    int data;
    node* left=NULL;
    node* right=NULL;

    node(int d){
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }

};


node* buildtree(node* root){
    cout<<"Enter the data : "<<endl;
    int data;
    cin>>data;
    root = new node(data);

    if(data == -1){
        return NULL;
    }

    cout<<"Enter the data for left side : "<<data<<endl;
    root->left=buildtree(root->left);
    cout<<"Enter data for right side : "<<data<<endl;
    root->right=buildtree(root->right);
    return root;

}

void levelordertraversal(node* root){// BFS
    queue<node*> q;
    q.push(root);
    q.push(NULL);// seperator

    while(!q.empty()){
        node* temp = q.front();
        q.pop();

        if(temp == NULL ){// purana complete ho chuka hai
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }else{
            cout<<temp->data<<" ";
            if(temp->left){
            q.push(temp->left);
        }
        if(temp->right){
            q.push(temp->right);
        }
        }

        
    }
}

//      INORDER
void inorder(node* root){
    if(root == NULL){
        return ;
    }

    inorder(root->left);
    cout<<root->data<<endl;
    inorder(root->right);
}

//      PREoderder
void preorder(node* root){
    if(root == NULL){
        return ;
    }

    cout<<root->data<<endl;
    preorder(root->left);
    preorder(root->right);
}

//          POSTORDER
void postorder(node* root){
    if(root == NULL){
        return ;
    }

    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<endl;
}

void buildfromlevelorder(node* &root){

    queue<node*> q;
    cout<<"Enter the data : ";
    int data;
    cin>>data;
    root=new node(data);
    q.push(root);

    while(!q.empty()){
        node* temp=q.front();
        q.pop();

        cout<<"Enter left node for :"<<temp->data<<endl;
        int leftdata;
        cin>>leftdata;

        if(leftdata!=-1){
            temp->left=new node(leftdata);
            q.push(temp->left);
        }

        cout<<"Enter right node for :"<<temp->data<<endl;
        int rightdata;
        cin>>rightdata;

        if(rightdata!=-1){
            temp->right=new node(rightdata);
            q.push(temp->right);
        }
    }
}


int main(){

    node* root=NULL;

    buildfromlevelorder(root);
    levelordertraversal(root);

    // //creating a root
    // root=buildtree(root);
    // // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1 
    // //level order
    // cout<<"printing level order traversal"<<endl;
    // levelordertraversal(root);

    // cout<<"Inorder is : ";
    // inorder(root);

    // cout<<"preorder is : ";
    // preorder(root);

    // cout<<"postorder is : ";
    // postorder(root);

    return 0;
}