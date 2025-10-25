class Stack:
    def __init__(self):
        self.s=[]
    def is_empty(self):
        if len(self.s==0):
            return True
        else:
            return False
    def push(self, x):
        self.s.append(x)
    def pop(self, x):
        if self.is_empty():
            return "problem"
        else:
            self.s.pop()

class SimpleQueue:
    def __init__(self):
        self.queue = []

    def enqueue(self, x):
        self.queue.append(x)   # O(1)

    def dequeue(self):
        if self.is_empty():
            raise IndexError("Queue is empty")
        return self.queue.pop(0)   # O(n) !!!
    
    def peek(self):
        return self.queue[0] if not self.is_empty() else None

    def is_empty(self):
        return len(self.queue) == 0



class SimpleDeque:
    def __init__(self):
        self.deque = []

    # вставка
    def append(self, x):              # добавить справа
        self.deque.append(x)          # O(1)

    def appendleft(self, x):          # добавить слева
        self.deque.insert(0, x)       # O(n) !!!

    # удаление
    def pop(self):                    # убрать справа
        if self.is_empty():
            raise IndexError("Deque is empty")
        return self.deque.pop()       # O(1)

    def popleft(self):                # убрать слева
        if self.is_empty():
            raise IndexError("Deque is empty")
        return self.deque.pop(0)      # O(n) !!!

    # доступ к концам
    def peek(self):
        return self.deque[-1] if not self.is_empty() else None

    def peekleft(self):
        return self.deque[0] if not self.is_empty() else None

    def is_empty(self):
        return len(self.deque) == 0

    def size(self):
        return len(self.deque)

    def __repr__(self):
        return str(self.deque)
