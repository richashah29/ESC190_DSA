#queues!
#question 1 -- Python class similar to C struct

# there are fiels and methods & operators

class student:
    def __init__(self, name, grade):
        self.name = name
        self.grade = grade
    def __lt__(self, other):
        return self.name < other.name
    def __str__(self):
        return self.name + " " + str(self.grade)

class Queue:
    def __init__(self, length):
        self.array = []
        self.length = length
        self.start = 0
        self.end = 0
    def enqueue(self, item):
        self.array[self.end] = item
        if self.end == (self.length - 1):
            self.end = 0
        else:
            self.end += 1
    def dequeue(self, item):
        ret = self.array[self.start]
        self.array[self.start] = None
        if self.start == (self.length - 1):
            self.start = 0
        else:
            self.start += 1
        return ret

    def _lt_(q1, q2):
        i = q1.start
        j = q2.start
        while q1.array[i] == q2.array[j]:
            i += 1
            j += 1
            if i > q1.end and j > q2.end:
                return False
            elif i > q1.end:
                return True
            elif j > q2.end:
                return False

        if q1.array[i] < q2.array[j]:
            return True
        else:
            return False
    
    def sortQlist(list):
        list.sort()
        return list

