#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

public:
    Node(int data1, Node *next1)
    {
        data = data1;
        next = next1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};
Node *convertArr2LL(vector<int> arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *newNode = new Node(arr[i]);
        mover->next = newNode;
        mover = newNode;
    }
    return head;
}
void printLL(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
Node *merge2sortedLLBrute(Node *head, Node *secHead)
{
    vector<int> temp;
    Node *t1 = head;
    Node *t2 = secHead;
    while (t1 != NULL)
    {
        temp.push_back(t1->data);
        t1 = t1->next;
    }
    while (t2 != NULL)
    {
        temp.push_back(t2->data);
        t2 = t2->next;
    }
    sort(temp.begin(), temp.end());
    Node *newNode = convertArr2LL(temp);
    return newNode;
}

Node *merge2sortedLLOptimal(Node *head, Node *secHead)
{
    Node *t1 = head;
    Node *t2 = secHead;
    Node *dumNode = new Node(-1);
    Node *temp = dumNode;
    while (t1 != NULL && t2 != NULL)
    {
        if (t1->data < t2->data)
        {
            temp->next = t1;
            temp = t1;
            t1 = t1->next;
        }
        else
        {
            temp->next = t2;
            temp = t2;
            t2 = t2->next;
        }
    }
    while (t1 != NULL)
    {
        temp->next = t1;
        temp = t1;
        t1 = t1->next;
    }
    while (t2 != NULL)
    {
        temp->next = t2;
        temp = t2;
        t2 = t2->next;
    }
    return dumNode->next;
}
int main()
{
    
    // Node* head = new Node(2);
    vector<int> arr = {1, 3, 5};
    vector<int> arr1 = {2, 4, 6};
    Node *head = convertArr2LL(arr);
    Node *secHead = convertArr2LL(arr1);
    // Node* afterMerging = merge2sortedLLBrute(head,secHead);
    Node *afterMerging = merge2sortedLLOptimal(head, secHead);
    // printLL(head);
    // printLL(secHead);
    printLL(afterMerging);
}