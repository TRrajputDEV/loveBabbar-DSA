#include <iostream>
#include <queue>
using namespace std;

class node
{
public:
    int data;
    node *left;
    node *right;

    node(int d)
    {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

node *buildTree(node *root)
{
    cout << "Enter the data: " << endl;
    int data;
    cin >> data;
    root = new node(data);

    if (data == -1)
    {
        return nullptr;
    }

    cout << "Enter data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);
    cout << "Enter data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);

    return root;
}

void levelOrderTraversal(node *root)
{
    queue<node *> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        node *temp = q.front();
        q.pop();

        if (temp == NULL)
        {
            cout << endl;
            if (!q.empty())
            {
                q.push(NULL);
            }
        }
        else
        {
            cout << temp->data << " ";
            if (temp->left)
            {
                q.push(temp->left);
            }

            if (temp->right)
            {
                q.push(temp->right);
            }
        }
    }
}

bool searchelement(node *root, int x)
{
    // Base case: root is null or x is present at root
    if (root == nullptr)
    {
        return false;
    }
    if (root->data == x)
    {
        return true;
    }

    // x is greater, so it can only be in the right subtree
    if (x > root->data)
    {
        return searchelement(root->right, x);
    }
    // Otherwise, x is smaller and can only be in the left subtree
    return searchelement(root->left, x);
}

int max(node *root)
{
    if (root == NULL)
    {
        return -1;
    }

    node *temp = root;

    while (temp->right != nullptr)
    {
        temp = temp->right;
    }

    return temp->data;
}

int min(node *root)
{
    if (root == NULL)
    {
        return -1;
    }

    node *temp = root;

    while (temp->left != nullptr)
    {
        temp = temp->left;
    }

    return temp->data;
}

void inorder(node *root)
{
    // for inorder we use LNR : here L stands for LEFT and N stands for Node(it says do print the stuff u got) , R stands for Right {go Right buddy}.

    // base case conndition
    if (root == NULL)
    {
        return;
    }

    // recursive call
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(node *root)
{
    // for preorder we use NLR : here L stands for LEFT and N stands for Node(it says do print the stuff u got) , R stands for Right {go Right buddy}.

    // base case conndition
    if (root == NULL)
    {
        return;
    }

    // recursive call
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(node *root)
{
    // for postorder we use LRN : here L stands for LEFT and N stands for Node(it says do print the stuff u got) , R stands for Right {go Right buddy}.

    // base case conndition
    if (root == NULL)
    {
        return;
    }

    // recursive call
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void builfromLevelOrder(node *&root)
{
    queue<node *> q;
    cout << "Enter data for root" << endl;
    int data;
    cin >> data;
    root = new node(data);
    q.push(root);

    while (!q.empty())
    {
        node *temp = q.front();
        q.pop();

        cout << "Enter left node for: " << root->data << endl;
        int leftdata;
        cin >> leftdata;

        if (leftdata != -1)
        {
            temp->left = new node(leftdata);
            q.push(temp->left);
        }

        cout << "Enter right node for: " << root->data << endl;
        int rightdata;
        cin >> rightdata;

        if (rightdata != -1)
        {
            temp->right = new node(rightdata);
            q.push(temp->right);
        }
    }
}
int main()
{
    node *root = NULL;
    // creating a tree
    root = buildTree(root);
    // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1
    // level order.
    cout << "Printing the level order traversal output" << endl;
    levelOrderTraversal(root);

    cout << "inorder traversal is: ";
    inorder(root);
    cout << endl;

    cout << "preorder traversal is: ";
    preorder(root);
    cout << endl;

    cout << "postorder traversal is: ";
    postorder(root);
    cout << endl;

    return 0;
}