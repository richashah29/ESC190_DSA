typedef struct Node{
    int val;
    Node* next;

    Node(int v, Node* nxt=0): val(v), next(nxt) {}
};

// question 4
int is_increasing(int *arr, int sz){
    if (sz <= 1){
        return 1
    }
    if (arr[1] > arr[0]) {
        return is_increasing(arr+1, sz-1)
    } else {
        return 0
    }
}