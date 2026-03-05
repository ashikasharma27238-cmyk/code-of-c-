#include <iostream>
using namespace std;

class patientqueue
{
    struct Node
    {
        int patientId;
        Node* next;
    };

    Node* Head;

    bool isempty()
    {
        return Head == nullptr;
    }

public:
    patientqueue()
    {
        Head = nullptr;
    }

  
    void addEmg(int Id)
    {
        Node* newNode = new Node{Id, Head};
        Head = newNode;
        cout << "Emergency patient added: " << Id << endl;
    }

    
    void addreg(int Id)
    {
        Node* newNode = new Node{Id, nullptr};

        if (isempty())
        {
            Head = newNode;
            cout << "Regular patient added: " << Id << endl;
            return;
        }

        Node* temp = Head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        cout << "Regular patient added: " << Id << endl;
    }

    
    void display()
    {
        if (isempty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        Node* temp = Head;
        cout << "Patient Queue: ";
        while (temp != nullptr)
        {
            cout << temp->patientId << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    patientqueue pq;

    pq.addreg(101);
    pq.addreg(102);
    pq.addEmg(201);   
    pq.addreg(103);

    pq.display();

    return 0;
}

void insert(int id, int pos)
{
    if pos <=0
    {
        addEmg(id);
        return;
    }
    node*temp= head;
    for(int i =0;i<pos&& temp!=nullptr; i++)
    {
        temp= temp-> next;
    }
    if(temp==nullptr)
    {
        cout<<"invalid position";
        return ;
    }
    node* nextnode = new node{id; temp-> next};
    temp->next = newnode;
    cout<<"patient admitted";
}

void dischargefirst()
{
    if(isEmpty())
    cout<<"empty"
    return;
}
// sert at beginning
void insertAtBeginning(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

// Insert at end
void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Reverse linked list
void reverseList(Node*& head) {
    Node* prev = NULL;
    Node* current = head;
    Node* next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head = prev;
}

// Display list
void display(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;

    insertAtBeginning(head, 10);
    insertAtBeginning(head, 5);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);

    cout << "Linked List: ";
    display(head);

    reverseList(head);

    cout << "Reversed List: ";
    display(head);

    return 0;
}