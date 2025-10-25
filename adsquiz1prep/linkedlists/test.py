class Stack:
    def __init__(self):
        self.s=[]
    def is_empty(self):
        return len(self.s)==0
    def size(self):
        return len(self.s)
    def push(self, x):
        self.s.append(x)
    def pop(self):
        if self.is_empty():
            return None
        else:
            self.s.pop()
    def peek(self):
        if self.is_empty():
            return None
        else:
            print(self.s[-1])

class Queue:
    def __init__(self):
        self.q=[]
    def is_empty(self):
        return len(self.q)==0
    def size(self):
        return len(self.q)
    def enqueue(self, x):
        self.q.append(x)
    def peek(self):
        return self.queue[0] if not self.is_empty() else None
    def dequeue(self, x):
        if self.is_empty():
            return None
        else:
            self.s.pop(0)


class Dequeue:
    def __init__(self):
        self.deq=[]
    def is_empty(self):
        return len(self.deq)==0
    def size(self):
        return len(self.deq)
    def append(self, x):
        self.deq.append(x)
    def appendleft(self, x):
        self.deq.insert(0, x)
    def pop(self):
        if self.is_empty():
            return None
        else