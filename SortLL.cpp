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
Node* findMiddleNode(Node* head){
    Node* slow = head;
    Node* fast = head->next;
    while(fast != NULL && fast->next != NULL){
        slow= slow->next;
        fast = fast->next->next;
    }
    return slow;
}
Node* merge2List(Node* left , Node* right){
    Node* dumNode = new Node(-1);
    Node* temp = dumNode;
    while(left != NULL && right != NULL){
        if(left->data < right->data){
            temp->next = left;
            temp = left;
            left = left->next;
        }
        else{
            temp->next = right;
            temp = right;
            right = right->next;
        }
    }
    while(left != NULL){
        temp->next = left;
        temp = left ; 
        left = left->next;
    }
    while(right != NULL){
        temp->next = right;
        temp = right ; 
        right = right->next;
    }
    return dumNode->next;
}
Node* sortLL(Node* head){
    if(head == NULL || head->next == NULL){
        return head;
    }
    Node* MiddleNode  = findMiddleNode(head);
    Node* left = head;
    Node* right = MiddleNode->next;
    MiddleNode->next = nullptr;
    left = sortLL(left);
    right = sortLL(right);
    return merge2List(left, right);
}
int main()
{
    vector<int> arr = {1, 3,6,9,0,10,5};
    Node *head = convertArr2LL(arr);
    head = sortLL(head);
    printLL(head);
}