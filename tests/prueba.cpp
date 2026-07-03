template <typename T>
class QueueLL : public SinglyLL<T> {
public:
    QueueLL() : SinglyLL<T>() {}
    virtual ~QueueLL() {}

    // Inserta un elemento al final de la cola (Rear)
    virtual void enqueue(const T item) {
        this->pushBack(item);
    }
    
    // Remueve y retorna el elemento al frente de la cola (Front)
    virtual T dequeue() {
        return this->popFront();
    }
};





