struct Node
{
    int val;
    Node* next;
};

class LinkedList {
public:
    LinkedList() {
        head = nullptr;
    }

    int get(int index) {
        Node* node = head;
        for (int i = 0; i < index; i++)
        {
            if (node == nullptr)
            {
                return -1;
            }
            node = node->next;
        }

        if (node == nullptr)
        {
            return -1;
        }
        return node->val;
    }

    void insertHead(int val) {
        Node* newNode = new Node(val, head);
        head = newNode;
    }
    
    void insertTail(int val) {
        Node* newNode = new Node(val, nullptr);
        
        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        Node* i = head;
        while (i->next != nullptr)
        {
            i = i->next;
        }
        i->next = newNode;
    }

    bool remove(int index) {
        // if head is null
        if (head == nullptr)
        {
            return false;
        }

        if (index == 0)
        {
            Node* next = head->next;
            delete head;
            head = next;
            return true;
        }

        Node* node = head;
        for (int i = 0; i < index - 1; i++)
        {
            node = node->next;
            if (node == nullptr)
            {
                return false;
            }
        }
        
        if (node->next == nullptr)
        {
            return false;
        }

        Node* r = node->next->next;
        delete node->next;
        node->next = r;
        return true;
    }

    vector<int> getValues() {
        vector<int> r;
        
        Node* i = head;
        while (i != nullptr)
        {
            r.push_back(i->val);
            i = i->next;
        }
        return r;
    }

private:
    Node* head;
};
