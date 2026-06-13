#include <iostream>

using namespace std;
struct Node {
     int data;
      Node* next;
};
Node* insertAtHead(Node* head, int value){
    Node* newNode = new Node;
    newNode->data=value;
    newNode->next= head;
    return newNode;
    // inserts a node on the head and passes the head as the next one
}
void printList(Node* head){
    int count = 0;
    //Node* p = head;
    for(Node* p = head; p ; p = p->next){
        cout<<p->data<<endl;
       // p = p->next;
        count++;
    }
    cout<<"Number of nodes is: "<<count;
    // prints all values and counts how many nodes
}
Node* deleteValue(Node* head, int target) {
    if (!head) return nullptr;
    if (head->data == target) { Node* t = head->next; delete head; return t; }
    Node* p = head;
    while (p->next && p->next->data != target) p = p->next;
    if (p->next) { Node* t = p->next; p->next = t->next; delete t; }
    return head;
    // traces the list looking for a node that holds the value needed, and deletes it
}
Node* insertAtPos(Node* head, int pos, int vlaue){
    if(pos == 0){
        return new Node{value, head};
    }
    for(int i =0 ; i < pos -1 && p ; i++){
       p = p->next;
    }
    if(!p) return head;
    p->next = new Node{value, p->next};
    return head;
    // inserts at a user defined position
}
Node* reverse(Node* head) {
    Node* prev = nullptr;
    while (head) {
        Node* nxt = head->next;
        head->next = prev;
        prev = head;
        head = nxt;
    }
    return prev;
    // reverses the list
}
Node* middle(Node* head) {
    Node* slow = head; Node* fast = head;
    while (fast && fast->next) { slow = slow->next; fast = fast->next->next; }
    return slow;
    // gets the node in the middle of the list
}
int main()
{
    Node* head = new Node{40, nullptr};
    Node* n2 = new Node{50, nullptr};
    Node* n3 = new Node{60, nullptr};
    Node* n4 = new Node{70, nullptr};
    Node* n5 = new Node{80, nullptr};
    head->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    // test it if you want, i am open for feedback, i'm not a pro, i'm just a sophmore CS student
    // AMRO I.O HASSOUNEH amrhassoneh@gmail.com

    return 0;
}
