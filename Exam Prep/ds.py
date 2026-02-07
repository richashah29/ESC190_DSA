#stack
class Stack:
    def __init__(self):
        self.data = []
    
    def push(self, item):
        self.data.append(item)
    
    def pop(self):
        return self.data.pop()

# queues
class Queue:
    def __init__(self):
        self.data = []
    
    def enqueue(self, item):
        self.data.append(item)
    
    def dequeue(self): #not as efficient: O(n)
        ret_val = self.data[-1]
        del self.data[-1]
        return ret_val

# ^ same class as above for Queue can be used for stack

class Node:
    def __init__(self, data):
        self.value = data
        self.next = None

class LLQueue:
    def __init__(self):
        self.start  = None
        self.end = None
    
    def is_empty(self):
        return self.front is None
    
    def enqueue(self, val):
        new_node = Node(val)
        if self.end is None:
            self.start = self.end = new_node
        else:
            self.end.next = new_node  #add node to current end node
            self.end = new_node     #make new_node the end

    def dequeue(self):
        if self.is_empty():
            print("Queue is empty.\n")
            return None
        else:
            temp = self.start
            self.start = self.start.next
            if self.start is None: #Queue is now empty
                self.end = None
        
            return temp.value

# OR

class LinkedList:
    def __init__(self):
        self.head = None
        self.tail = None
    
    def get_i(self, i):
        cur = self.head
        for j in range(i):
            cur = cur.next
        
        return cur.value
    
    def append(self, value):
        new_node = Node(item)

        if self.head == None:
            self.head = new_node
            self.tail = new_node
        else:
            self.tail.next = new_node
            self.tail = new_node
    
    def insert(self, value, i):
        new_node = Node(value)

        if i == 0:
            new_node.next = self.head
            self.head = new_node
        
        else:
            cur = self.head
            for j in range(i-1):
                cur = cur.next
            
            new_node.next = cur.next
            cur.next = new_node
        
        if new_node.next == None: # only if it is the end node
            self.tail = new_node

class LLQueue2:
    def __init__(self):
        self.data = Linkedlist()

    def enqueue(self, item):
        self.data.append(item)
    
    def dequeue(self):
        ret_value = self.data.head.value
        self.data.head = self.data.head.next

class Graph:
    def __init__(self):
        self.nodes = []

class Node:
    def __init__(self, data):
        self.data = data
        self.neighbours = []

def bfs(graphs):
    visited = set()

    for starting_node in graph.nodes:
        queue = [starting_node]
    
        while len(queue) > 0:
            node = queue.pop(0)
            if node not in visited:
                visited.add(node)
                queue.extend(node.neighbors)

# or

class Node:
    def __init__(self, name):
        self.name = name
        self.visited = False
        self.connections = []
        self.distance = float('inf')

# stack for dfs (stack implemented like linked list?)
# queue for bfs

def dfs(node):
    if node.visited:
        return
    node.visited = True
    for neighbor in node.connections:
        dfs(neighbor)

def bfs(start_node):
    visited = []
    q = [start_node]

    while len(q) > 0:
        cur = q.pop(0)
        visited.append(cur)

        for con in cur.connections:
            if con


