
// Linear queue implementation using a plain array (non-circular)

#include <iostream>

class LinearQueue {
    int *arr;
    int capacity;
    int frontIdx; // index of current front element
    int rearIdx;  // index of current rear element
public:
    explicit LinearQueue(int size = 100)
        : capacity(size), frontIdx(0), rearIdx(-1) {
        arr = new int[capacity];
    }

    ~LinearQueue() { delete[] arr; }

    bool isEmpty() const { return rearIdx < frontIdx; }
    bool isFull() const { return rearIdx == capacity - 1; }

    // enqueue value; returns false if queue is full
    bool enqueue(int value) {
        if (isFull()) return false;
        arr[++rearIdx] = value;
        return true;
    }

    // dequeue into out; returns false if queue is empty
    bool dequeue(int &out) {
        if (isEmpty()) return false;
        out = arr[frontIdx++];
        // optional optimization: when queue becomes empty, reset indices
        if (frontIdx > rearIdx) {
            frontIdx = 0;
            rearIdx = -1;
        }
        return true;
    }

    // peek front; undefined if empty (check isEmpty first)
    int front() const { return arr[frontIdx]; }

    // peek rear; undefined if empty (check isEmpty first)
    int rear() const { return arr[rearIdx]; }

    void display() const {
        if (isEmpty()) {
            std::cout << "Queue is empty\n";
            return;
        }
        std::cout << "Queue contents: ";
        for (int i = frontIdx; i <= rearIdx; ++i) {
            std::cout << arr[i] << (i == rearIdx ? '\n' : ' ');
        }
    }
};

int main() {
    LinearQueue q(5);

    // enqueue 5 elements
    for (int i = 1; i <= 5; ++i) {
        if (!q.enqueue(i)) std::cout << "Enqueue failed for " << i << '\n';
    }
    q.display();

    // attempt to enqueue when fullmj
    if (!q.enqueue(6)) std::cout << "Queue is full, cannot enqueue 6\n";

    // dequeue two elements
    int x;
    q.dequeue(x); std::cout << "Dequeued: " << x << '\n';
    q.dequeue(x); std::cout << "Dequeued: " << x << '\n';

    q.display();

    // attempt to enqueue after some dequeues (linear queue cannot reuse freed slots unless emptied)
    if (!q.enqueue(6)) std::cout << "Cannot enqueue 6 — rear reached array end (linear queue)\n";

    // drain the queue
    while (q.dequeue(x)) std::cout << "Dequeued: " << x << '\n';

    // now queue is empty and indices reset; enqueue should succeed
    if (q.enqueue(10)) std::cout << "Enqueued 10 after resetting indices\n";
    q.display();

    return 0;
}