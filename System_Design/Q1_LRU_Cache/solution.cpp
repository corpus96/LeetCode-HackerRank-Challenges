#include <unordered_map>
#include <iostream>

struct Node {
    int value;
    int key;
    Node* prev;
    Node* next;

    //Constructor
    Node(int k, int val)
    {
        key = k;
        value = val;
        next = nullptr;
        prev = nullptr;
    }
};

class LRUCache {
private:
    Node* head;
    Node* tail;
    std::unordered_map<int, Node*> u_map;
    int cache_capacity;
    int current_capacity;

    void unlink_node(Node* n)
    {
        n->prev->next = n->next;
        n->next->prev = n->prev;
    }

    void add_after_head(Node* n)
    {
        n->prev = head;

        /*will be tail if it is the only element*/
        n->next = head->next;

        head->next = n;
        n->next->prev = n;
    }
    
    

public:
    LRUCache(int capacity) {
        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        head->prev = tail;
        tail->prev = head;
        tail->next = head;

        cache_capacity = capacity;
        current_capacity = 0;
    }

    void promote_node(Node* node)
    {
        if(head->next != node)
        {
            unlink_node(node);
            add_after_head(node);
        }
    }
    
    int get(int key) {

        int result = 0;

        /*Adding <= in case of the exception we have a -1*/
        if(u_map.count(key) <= 0)
        {
            result = -1;
        }
        else
        {   
            promote_node(u_map[key]);
            
            result =  u_map[key]->value;
        }

        return result;
    }
    
    void put(int key, int value) {


        if(u_map.count(key) > 0)
        {
            u_map[key]->value = value;

            promote_node(u_map[key]);
        }
        else
        {
            
            if(current_capacity >= cache_capacity)
            {
                Node* temp_node = tail->prev;
                unlink_node(temp_node);
                u_map.erase(temp_node->key);
    
                delete temp_node;
                current_capacity--;
            }
            
            Node* n = new Node(key, value);

            add_after_head(n);

            if(u_map.count(key) == 0)
            {
                u_map.insert({key, n});
            }
            
            if(current_capacity < cache_capacity)
            {
                current_capacity++;
            }
        }
        

    }
    
    void printList()
    {
        Node* current = head->next;
    
        std::cout << "List: ";
    
        while (current != tail)
        {
            std::cout << "("
                      << current->key
                      << ","
                      << current->value
                      << ") ";
    
            current = current->next;
        }
    
        std::cout << std::endl;
    }
};

int main()
{
    LRUCache cache(2);

    cache.put(2, 1);
    std::cout << "put(2,1)" << std::endl;
    cache.printList();

    cache.put(1, 1);
    std::cout << "put(1,1)" << std::endl;
    cache.printList();

    cache.put(2, 3);
    std::cout << "put(2,3)" << std::endl;
    cache.printList();
    
    cache.put(4, 1);
    std::cout << "put(4,1)" << std::endl;
    cache.printList();
    
    std::cout << "get(1) = " << cache.get(1) << std::endl;
    cache.printList();

    std::cout << "get(2) = " << cache.get(2) << std::endl;
    cache.printList();

    return 0;
}

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */