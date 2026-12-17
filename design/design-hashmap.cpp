class MyHashMap {
private:
    struct Node {
        int key, value;
        Node* next;
        Node(int k, int v, Node* n = nullptr) : key(k), value(v), next(n) {}
    };

    static const int SIZE = 10007;
    Node* buckets[SIZE] = {nullptr};

    int hash(int key) {
        return key % SIZE;
    }

public:
    MyHashMap() {}
    
    ~MyHashMap() {
        for (int i = 0; i < SIZE; ++i) {
            Node* curr = buckets[i];
            while (curr) {
                Node* temp = curr;
                curr = curr->next;
                delete temp;
            }
        }
    }
    
    void put(int key, int value) {
        int idx = hash(key);
        for (Node* curr = buckets[idx]; curr; curr = curr->next) {
            if (curr->key == key) {
                curr->value = value;
                return;
            }
        }
        buckets[idx] = new Node(key, value, buckets[idx]);
    }
    
    int get(int key) {
        int idx = hash(key);
        for (Node* curr = buckets[idx]; curr; curr = curr->next) {
            if (curr->key == key) return curr->value;
        }
        return -1;
    }
    
    void remove(int key) {
        int idx = hash(key);
        Node* curr = buckets[idx];
        Node* prev = nullptr;
        while (curr) {
            if (curr->key == key) {
                if (prev) prev->next = curr->next;
                else buckets[idx] = curr->next;
                delete curr;
                return;
            }
            prev = curr;
            curr = curr->next;
        }
    }
};