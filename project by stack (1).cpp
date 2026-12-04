#include <iostream> 
using namespace std;

//*************************   Stack   ***********************//

const int n = 100;
struct statusUpdate {
    int claim_ID;
    string old_status;
    string new_status;
};
statusUpdate stack[n];
int top = -1;
bool ISfull() {
    return (top == n - 1);
}
void push(statusUpdate val) {
    if (ISfull()) {
        cout << "stack is overflow" << endl;
    }
    else {
        top++;
        stack[top] = val;

    }
}
bool ISempty() {
    return(top == -1);
}
void pop() {
    if (ISempty()) {
        cout << "stack is underflow" << endl;
    }
    else {
        cout << "the element is poped:" << stack[top].claim_ID << endl;
        top--;
    }
}
void Top() {
    if (ISempty()) {
        cout << "stack is Empty" << endl;
    }
    else {
        cout << "claim_id:" << stack[top].claim_ID << endl;
        cout << "old status:" << stack[top].old_status << endl;
        cout << "naw status:" << stack[top].new_status << endl;
    }
}
int Size() {
    return(top + 1);
}
void Display() {
    if (ISempty()) {
        cout << "stack is Empty" << endl;
    }
    else {
        cout << "stack element (top to bottom):" << endl;
        for (int i = top; i >= 0; i--) {
            cout << "claim id:" << stack[i].claim_ID << endl;
            cout << "old status:" << stack[i].old_status << endl;
            cout << "new status:" << stack[i].new_status << endl;
        }
    }
} 

//************************   Queue  ***************************//

const int m = 100;

struct queueClaim {
    int claim_ID;
    string customer_name;
    string claim_type;
    double amount;
};

queueClaim qarr[m];
int front = -1;
int rear = -1;
int qcount = 0;

bool qIsFull() {
    return (qcount == m);
}
bool qIsEmpty() {
    return  (qcount == 0);

}
void enqueue(queueClaim value) {
    if (qIsFull()) {
        cout << "The queue is full." << endl;
    }
    else {
        if (qIsEmpty()) {
            front = 0;
            rear = 0;
        }
        else {
            rear = (rear + 1) % m;
            qarr[rear] = value;
            qcount++;
            cout << "Claim: " << value.claim_ID << "added successfully." << endl;
        }
    }
}
void dequeue() {
    if (qIsEmpty()) {
        cout << "No claims are waiting for assessment" << endl;
    }
    else {
        cout << " The Claim  " << qarr[front].claim_ID << "(" << qarr[front].customer_name << ") has been processed and removed from the queue." << endl;

        if (qcount == 1) {
            front = -1;
            rear = -1;
        }
        else {
            front = (front + 1) % m;
        }
        qcount--;
    }
}
void getfront() {
    if (qIsEmpty()) {
        cout << "No claims are waiting" << endl;
    }
    else {
        cout << "Next claim : " << qarr[front].claim_ID << "(" << qarr[front].customer_name << ")" << endl;
    }
}
void qSIZE() {
    if (qIsEmpty()) {
        cout << " No claims waiting ." << endl;
        return;
    }
      cout << "  Claims waiting : " << qcount << endl;
}
void qdisplay() {
    if (qIsEmpty()) {
        cout << " No claims waiting." << endl;
    }
    else {
        cout << "All waiting claims:" << endl;
        cout << "--------------------------------------------------------" << endl;

        for (int i = 0; i < qcount; i++) {
            int indx = (front + i) % m;
            cout << "Claim number " << i + 1 << endl;
            cout << "  ID       : " << qarr[indx].claim_ID << endl;
            cout << "  Customer : " << qarr[indx].customer_name << endl;
            cout << "  Type     : " << qarr[indx].claim_type << endl;
            cout << "  Amount   : " << qarr[indx].amount << " EGP" << endl;
            cout << "--------------------------------------------------------" << endl;
        }
    }
}
  


//*********************   Linked List  ********************************//

struct Policy {
    int policy_id;
    string customer_name;
    string insurance_type;
    double insurance_amount;
    string status;

    Policy* next;
};
Policy* head = NULL;

void add_policy() {
    Policy* new_node = new Policy;

    cout << "Enter Your Policy Id :";
    cin >> new_node->policy_id;

    //منع تكرار ال id يعني مفيش احتمال ان بوليصتين ليهم نفس الرقم 
    for (Policy* p = head; p != NULL; p = p->next) {
        if (p->policy_id == new_node->policy_id) {
            cout << "This Policy Id already exists.\n";
            delete new_node;
            return;
        }
    }

    cout << "Enter Your Customer Name :";
    cin >> new_node->customer_name;


    cout << "Enter Your Insurance Type :";
    cin >> new_node->insurance_type;


    cout << "Enter Your Insurance Amount :";
    cin >> new_node->insurance_amount;


    cout << "Enter Your Statue :";
    cin >> new_node->status;


    if (head == NULL) {
        head = new_node;
        new_node->next = NULL;
    }
    else {
        Policy* last;
        last = head;
        while (last->next != NULL) {
            last = last->next;
        }
        last->next = new_node;
        new_node->next = NULL;
    }
    cout << "\n";
    cout << " ~~~~Done✅ Polices Informations is saved \n";
    cout << endl;
}

void display_policy() {
    Policy* current_node;  int count = 1;

    if (head == NULL) {
        cout << "  No policies added yet (linked list is empty).\n";
    }
    else {
        current_node = head;
        while (current_node != NULL)
        {
            cout << "==========>Policy Number :" << count << endl;
            cout << "Policy ID: " << current_node->policy_id << endl;
            cout << "Customer Name: " << current_node->customer_name << endl;
            cout << "Insurance Type: " << current_node->insurance_type << endl;
            cout << "Insurance Amount: " << current_node->insurance_amount << endl;
            cout << "Status: " << current_node->status << endl;
            cout << "-----------------------" << endl;
            count++;
            current_node = current_node->next;
        }

    }
}



Policy* search_by_id() {

    Policy* current = head; int id;
    cout << "Enter Policy Id :";
    cin >> id;
    cout << " \n";
    while (current != NULL) {
        if (current->policy_id == id) {
            return current;
        }
        current = current->next;
    }
    return NULL;
}
Policy* search_by_name() {

    Policy* current = head; string name;
    cout << "Enter Custormer Name :";
    cin >> name;
    cout << " \n";
    while (current != NULL) {
        if (current->customer_name == name) {
            return current;
        }
        current = current->next;
    }
    return NULL;
}

void Search_policy() {

    Policy* current = NULL;
    int key_choice;

    cout << "1- Search by Policy ID" << endl;
    cout << "2- Search by Customer Name" << endl;

    cout << "Choose: ";
    cin >> key_choice;

    switch (key_choice) {

    case 1:
        current = search_by_id();
        break;

    case 2:
        current = search_by_name();
        break;

    default:
        cout << "Invalid Choice!" << endl;
        return;
    }

    if (current != NULL) {

        cout << ">>>>>>>>>>>>>>> Policy Search Successfully✅  .  Policy Found <<<<<<<<<<<<<<<<<<<<<<<<<<  \n";

        cout << "Policy ID: " << current->policy_id << endl;
        cout << "Customer Name: " << current->customer_name << endl;
        cout << "Insurance Type: " << current->insurance_type << endl;
        cout << "Insurance Amount: " << current->insurance_amount << endl;
        cout << "Status: " << current->status << endl;

    }
    else {
        cout << ">>>>>>>>>>>>>>>>>>>> Policy Search  Failed ❌  .  Policy Not Found <<<<<<<<<<<<<<<<<<<<<<<<<<<<< \n";
    }
}
void Update_Policy() {

    int cc_choise; Policy* current = NULL;

    cout << "1- Search by Policy ID\n";
    cout << "2- Search by Customer Name\n";
    cout << " Choose :";
    cin >> cc_choise;
    cout << " \n";
    switch (cc_choise) {

    case 1:

        current = search_by_id();
        break;

    case 2:
        current = search_by_name();
        break;

    default:
        cout << "Invalid Choice!\n";
        return;

    }

    if (current == NULL) {
        cout << "Policy NOt Found ❌\n";
        return;
    }

    int update_choise;
    cout << "" << endl;
    cout << "1- Update Customer Name\n";
    cout << "2- Update Policy Id \n";
    cout << "3- Update Insurance Type\n";
    cout << "4- Update Insurance Amount\n";
    cout << "5- Update Status\n";
    cout << "6- Update All Information\n";

    cout << "Choose: ";
    cin >> update_choise;

    switch (update_choise) {

    case 1:
        cout << "Enter New Customer Name: ";
        cin >> current->customer_name;
        cout << "Done✅\n";
        break;

    case 2:
        cout << "Enter New Policy Id: ";
        cin >> current->policy_id;
        cout << "Done✅\n";
        break;
    case 3:
        cout << "Enter New Insurance Type :";
        cin >> current->insurance_type;
        cout << "Done✅\n";
        break;

    case 4:
        cout << "Enter New Insurance Amount: ";
        cin >> current->insurance_amount;
        cout << "Done✅\n";
        break;


    case 5:
        cout << "Enter New Status: ";
        cin >> current->status;
        cout << "Done✅\n";
        break;

    case 6:
        cout << "Enter New Customer Name: ";
        cin >> current->customer_name;

        cout << "Enter New Policy Id: ";
        cin >> current->policy_id;

        cout << "Enter New Insurance Type :";
        cin >> current->insurance_type;

        cout << "Enter New Insurance Amount: ";
        cin >> current->insurance_amount;

        cout << "Enter New Status: ";
        cin >> current->status;
        cout << "Done✅\n-------------------\n";

        break;
    }


}
void delete_policy() {

    int id;

    cout << "Enter Policy Id You Want to Delete :";
    cin >> id;

    Policy* current = head;
    Policy* previous = NULL;

    while (current != NULL && current->policy_id != id) {
        previous = current;
        current = current->next;
    }
    if (current == NULL) {                     //في حاله ملاقيناش البوليصه 
        cout << "Policy Not Found" << endl;
    }
    else if (previous == NULL) {             //في حاله لاقينا البوليصه و هي اول بوليصه  
        head = current->next;               //ننقل الهيد للتانيه  عشان تبقي الاولي 
    }
    else {                                 //لقيناها ومش الاولي 
        previous->next = current->next;
    }   //الي قبلها يشاور علي الي بعدها وهي خرجت  
    delete(current);                 // هيمسحها من ال memory
    cout << ">>>>>>>>>>>>>>>>>>Policy Delet Successfully ✅" << endl;
}

//***************************   Binary Search Tree (BST)   ***************************//

struct Claim {
    int id;
    string customer;
    double amount;
    string status;
};


struct Node {
    Claim claim;
    Node* left;
    Node* right;
};

int readInt() {
    int x;
    while (!(cin >> x)) {
        if (cin.eof()) return 0;
        cin.clear();
        string dummy;
        getline(cin, dummy);
        cout << "Invalid number, try again: ";
    }
    return x;
}

double readDouble() {
    double x;
    while (!(cin >> x)) {
        if (cin.eof()) return 0;
        cin.clear();
        string dummy;
        getline(cin, dummy);
        cout << "Invalid number, try again: ";
    }
    return x;
}

Claim makeClaim(int id, string customer,
    double amount, string status = "Pending") {
    Claim c;
    c.id = id;
    c.customer = customer;
    c.amount = amount;
    c.status = status;
    return c;
}

Node* createNode(Claim c) {
    Node* n = new Node;
    n->claim = c;
    n->left = nullptr;
    n->right = nullptr;
    return n;
}

void printClaim(Claim c) {
    cout << "ID: " << c.id
        << " | Customer: " << c.customer
        << " | Amount: " << c.amount
        << " | Status: " << c.status << "\n";
}

Node* insert(Node* root, Claim c) {
    if (root == nullptr)
        return createNode(c);

    // الأصغر يذهب إلى اليسار
    if (c.id < root->claim.id)
        root->left = insert(root->left, c);

    // الأكبر يذهب إلى اليمين
    else if (c.id > root->claim.id)
        root->right = insert(root->right, c);

    // منع تكرار ID
    else
        cout << "Claim ID " << c.id
        << " already exists.\n";

    return root;
}

Claim* search(Node* root, int id) {
    while (root != nullptr) {
        if (id == root->claim.id)
            return &root->claim;

        root = (id < root->claim.id)
            ? root->left : root->right;
    }
    return nullptr;
}

Node* removeNode(Node* root, int id) {
    if (root == nullptr)
        return nullptr;

    if (id < root->claim.id)
        root->left = removeNode(root->left, id);

    else if (id > root->claim.id)
        root->right = removeNode(root->right, id);

    else {
        // الحالة الأولى: لا يوجد ابن شمال
        if (root->left == nullptr) {
            Node* r = root->right;
            delete root;
            return r;
        }

        // الحالة الثانية: لا يوجد ابن يمين
        if (root->right == nullptr) {
            Node* l = root->left;
            delete root;
            return l;
        }

        // الحالة الثالثة: يوجد ابنان
        // نبحث عن أصغر Node في الفرع اليمين
        Node* succ = root->right;

        while (succ->left != nullptr)
            succ = succ->left;

        // استبدال بيانات الـ Node
        root->claim = succ->claim;

        // حذف الـ Node القديمة
        root->right =
            removeNode(root->right, succ->claim.id);
    }

    return root;
}

void inOrder(Node* root) {
    if (root == nullptr) return;

    inOrder(root->left);
    printClaim(root->claim);
    inOrder(root->right);
}

void preOrder(Node* root) {
    if (root == nullptr) return;

    printClaim(root->claim);
    preOrder(root->left);
    preOrder(root->right);
}

void postOrder(Node* root) {
    if (root == nullptr) return;

    postOrder(root->left);
    postOrder(root->right);
    printClaim(root->claim);
}

void destroy(Node* root) {
    if (root == nullptr) return;

    destroy(root->left);
    destroy(root->right);
    delete root;
}


int main()
{
    Node* root = nullptr;
    int choice;

    do {
        cout << "\n******* Claims Management ********" << endl;
        cout << " 1. Add claim to queue" << endl;
        cout << " 2. Process next claim" << endl;
        cout << " 3. Show waiting claims" << endl;
        cout << " 4. Add status change" << endl;
        cout << " 5. Remove last status change" << endl;
        cout << " 6. Show status changes" << endl;
        cout << " 7. Show all claims" << endl;
        cout << " 8. Add new policy" << endl;
        cout << " 9. Display all policies" << endl;
        cout << "10. Search policy" << endl;
        cout << "11. Update policy" << endl;
        cout << "12. Delete policy" << endl;
        cout << "13. Binary Search Tree operations" << endl;
        cout << " 0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        cout << endl;

        switch (choice) {

        case 1: {
            queueClaim c;

            cout << "Claim ID: ";
            cin >> c.claim_ID;

            cout << "Customer name (one word): ";
            cin >> c.customer_name;

            cout << "Claim type: ";
            cin >> c.claim_type;

            cout << "Amount (EGP): ";
            cin >> c.amount;

            enqueue(c);
            break;
        }

        case 2:
            dequeue();
            break;

        case 3:
            qdisplay();
            break;

        case 4: {
            statusUpdate u;

            cout << "Claim ID: ";
            cin >> u.claim_ID;

            cout << "Old status (one word): ";
            cin >> u.old_status;

            cout << "New status (one word): ";
            cin >> u.new_status;

            push(u);
            break;
        }

        case 5:
            pop();
            break;

        case 6:
            Display();
            break;

        case 8:
            add_policy();
            break;

        case 9:
            display_policy();
            break;

        case 10: {
            int s_choise;

            cout << "1. Search by policy ID" << endl;
            cout << "2. Search by customer name" << endl;
            cout << "Enter your choice: ";

            cin >> s_choise;

            switch (s_choise) {

            case 1:
                search_by_id();
                break;

            case 2:
                search_by_name();
                break;

            default:
                cout << "Invalid choice." << endl;
            }

            break;
        }

        case 11:
            Update_Policy();
            break;

        case 12:
            delete_policy();
            break;

        case 13: {

            int bstChoice;

            cout << "========== BINARY SEARCH TREE ==========" << endl;
            cout << "1- Insert claim" << endl;
            cout << "2- Delete claim (by ID)" << endl;
            cout << "3- Search claim (by ID)" << endl;
            cout << "4- Print claims" << endl;
            cout << "0- Back to main menu" << endl;

            cout << "Your choice: ";
            bstChoice = readInt();

            switch (bstChoice) {

            case 1: {
                int id;
                string customer, status;
                double amount;

                cout << "Claim ID: ";
                id = readInt();

                cout << "Customer name: ";
                cin.ignore();
                getline(cin, customer);

                cout << "Amount: ";
                amount = readDouble();

                cout << "Status (Pending / Approved / Rejected): ";
                cin >> status;

                root = insert(root, makeClaim(id, customer, amount, status));

                break;
            }

            case 2: {
                int id;

                cout << "Claim ID to delete: ";
                id = readInt();

                if (search(root, id) == nullptr) {
                    cout << "Claim not found." << endl;
                }
                else {
                    root = removeNode(root, id);
                    cout << "Claim deleted." << endl;
                }

                break;
            }

            case 3: {
                int id;

                cout << "Claim ID to search: ";
                id = readInt();

                Claim* c = search(root, id);

                if (c)
                    printClaim(*c);
                else
                    cout << "Claim not found." << endl;

                break;
            }

            case 4: {
                int type;

                cout << "1- In-order" << endl;
                cout << "2- Pre-order" << endl;
                cout << "3- Post-order" << endl;
                cout << "Choose: ";

                type = readInt();

                switch (type) {

                case 1:
                    inOrder(root);
                    break;

                case 2:
                    preOrder(root);
                    break;

                case 3:
                    postOrder(root);
                    break;

                default:
                    cout << "Invalid choice." << endl;
                }

                break;
            }

            case 0:
                break;

            default:
                cout << "Invalid choice." << endl;
            }

            break;
        }

        case 0:
            cout << "Goodbye." << endl;
            break;

        default:
            cout << "Invalid choice. Please enter a number from the menu." << endl;
        }

    } while (choice != 0);

    destroy(root);

    return 0;
}