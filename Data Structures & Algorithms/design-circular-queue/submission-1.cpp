class MyCircularQueue {
public:
    int cap ; 
    list <int> ls ;
    int s ; 
    MyCircularQueue(int k) {
        cap = k ;
        s= 0 ; 
    }
    
    bool enQueue(int value) {
        if ( !this->isFull()){
            ls.push_back(value);
            s++;
            return true ; 
        }
        else return false ; 
    }
    
    bool deQueue() {
        if ( !this->isEmpty()){
            ls.pop_front();
            s -- ;
            return true ;
        }

        else return false ; 
    }
    
    int Front() {
        if ( s!=0)
        return ls.front();

        return -1 ; 
    }
    
    int Rear() {
        if ( s!=0)
        return ls.back();

        return -1 ; 
    }
    
    bool isEmpty() {
        return (ls.size() == 0 ) ; 

        
    }
    
    bool isFull() {
        return (ls.size() == cap )  ; 
        
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */