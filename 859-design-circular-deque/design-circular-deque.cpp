
class MyCircularDeque {
public:
    int capacity, front, size = 0;
    int* arr;

    MyCircularDeque(int k) {
        capacity = k;
        size = 0;
        front = 0;
        arr = new int[k];
    }

    bool insertFront(int value) {
        if (isFull()) return false;

        front = (front - 1 + capacity) % capacity;
        arr[front] = value;
        size++;

        return true;
    }

    bool insertLast(int value) {
        if (isFull()) return false;

        int rear = (front + size) % capacity;
        arr[rear] = value;
        size++;

        return true;
    }

    bool deleteFront() {
        if (isEmpty()) return false;

        front = (front + 1) % capacity;
        size--;

        return true;
    }

    bool deleteLast() {
        if (isEmpty()) return false;

        size--;
        return true;
    }

    int getFront() {
        if (isEmpty()) return -1;
        return arr[front];
    }

    int getRear() {
        if (isEmpty()) return -1;

        int rear = (front + size - 1) % capacity;
        return arr[rear];
    }

    bool isEmpty() {
        return size == 0;
    }

    bool isFull() {
        return size == capacity;
    }
};
