#question 1

# circular queue

class Queue:
    def __init__(self, length):
        self.data = [None] * length
        self.length = length
        self.start = -1
        self.end = -1

    def isEmpty(self):
        return self.data == [None] * length

    def enqueue(self, elem):
        if (self.end + 1)%self.length == self.start:
            print("Queue is full!\n")
            return

        if self.start == -1:
            self.start = 0
            self.end = 0
        else:
            self.end = (self.end + 1) % self.length
            
        self.data[self.end] = elem
    
    def dequeue(self):
        if self.start == -1:
            print("The circular queue is empty.\n")
            return None
        
        temp = self.data[self.start]

        if self.start == self.end:
            self.start = -1
            self.end = -1
            return temp
        else:
            self.start = (self.start + 1) % self.length
        
        return temp


