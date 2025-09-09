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
// Brute force 
// declare a map and store the head1 values in map again start traversing the second ll and check the in map that
// particular node is presnet in map or not, if it is present in map then return that node and it will be the Intersection.
// If not then store in map
// Better approach
// find the len of the both ll and get the diff and move one of the ll eqaul to another so that comparision can be done
// optimal
Node* Intersection(Node* head1, Node* head2){
    if(head1 == NULL || head2 == NULL){
        return NULL;
    }
    Node* t1 = head1;
    Node* t2 = head2;
    while(t1 != t2){
        t1 = t1->next;
        t2 = t2->next;
        if(t1 == t2){
            return t1;
        }
        if(t1 == NULL) t1 = head2;
        if(t2 == NULL) t2 = head1;
    }
    return t1;
}

int main()
{
    vector<int> arr = {1,2,3,4,5};
    vector<int> arr1 = {1,2,3};
    Node *head1 = convertArr2LL(arr);
    Node *head2 = convertArr2LL(arr1);
    head2->next->next->next  = head1->next->next;
    Node* interData = Intersection(head1,head2);
    cout<<interData->data<<endl;
    printLL(head1);  
    printLL(head2);  

}

   