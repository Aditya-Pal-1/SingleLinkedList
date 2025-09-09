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
Node* Add2LL(Node* head1, Node* head2){
    Node* dumNode = new Node(-1);
    Node* temp = dumNode;
    Node* t1 = head1;
    Node* t2 = head2;
    int carry = 0;
    while(t1 != NULL || t2 != NULL){
        int sum = carry;
        if(t1) sum += t1->data ;
        if(t2) sum += t2->data;
        Node* newNode= new Node(sum % 10);
        carry = sum / 10;
        temp->next = newNode;
        temp = newNode;
        if(t1) t1 = t1->next;
        if(t2) t2 = t2->next;
    }
    if(carry){
        Node* newNode = new Node(carry);
        temp->next = newNode;
        temp = newNode;
    }
    return dumNode->next;
}


int main()
{
    vector<int> arr = {1,2,3};
    vector<int> arr1 = {4,5,6};
    Node *head1 = convertArr2LL(arr);
    Node *head2 = convertArr2LL(arr1);
    Node* head = Add2LL(head1,head2);

    printLL(head);  
}

   