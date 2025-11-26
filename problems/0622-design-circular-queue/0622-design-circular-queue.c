#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    int* q;
    int front;
    int rear;
    int count;
    int k;
} MyCircularQueue;

MyCircularQueue* myCircularQueueCreate(int k) {
    MyCircularQueue* obj = (MyCircularQueue*)malloc(sizeof(MyCircularQueue));
    obj->q = (int*)malloc(k * sizeof(int));
    obj->front = 0;
    obj->rear = 0;
    obj->count = 0;
    obj->k = k;
    return obj;
}

bool myCircularQueueEnQueue(MyCircularQueue* obj, int value) {
    if(obj->count == obj->k)
        return false;
    obj->q[obj->rear] = value;
    obj->count++;
    obj->rear = (obj->rear + 1) % obj->k;
    return true;
}

bool myCircularQueueDeQueue(MyCircularQueue* obj) {
    if(obj->count == 0)
        return false;
    obj->front = (obj->front + 1) % obj->k;
    obj->count--;
    return true;
}

int myCircularQueueFront(MyCircularQueue* obj) {
    if(obj->count == 0)
        return -1;
    return obj->q[obj->front];
}

int myCircularQueueRear(MyCircularQueue* obj) {
    if(obj->count == 0)
        return -1;
    int ele = obj->rear == 0 ? obj->k - 1 : obj->rear - 1;
    return obj->q[ele];
}

bool myCircularQueueIsEmpty(MyCircularQueue* obj) {
    return obj->count == 0;
}

bool myCircularQueueIsFull(MyCircularQueue* obj) {
    return obj->count == obj->k;
}

void myCircularQueueFree(MyCircularQueue* obj) {
    free(obj->q);
    free(obj);
}

/**
 * Your MyCircularQueue struct will be instantiated and called as such:
 * MyCircularQueue* obj = myCircularQueueCreate(k);
 * bool param_1 = myCircularQueueEnQueue(obj, value);
 * bool param_2 = myCircularQueueDeQueue(obj);
 * int param_3 = myCircularQueueFront(obj);
 * int param_4 = myCircularQueueRear(obj);
 * bool param_5 = myCircularQueueIsEmpty(obj);
 * bool param_6 = myCircularQueueIsFull(obj);
 * myCircularQueueFree(obj);
 */