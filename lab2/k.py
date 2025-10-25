class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


class LinkedList:
    def __init__(self):
        self.head = None
        self.tail = None
        self.seen = []   

    def append(self, data):
        newNode = Node(data)
        if not self.head:
            self.head = self.tail = newNode
        else:
            self.tail.next = newNode
            self.tail = newNode

        self.seen.append(data)
        if self.seen.count(data) == 1:
            print(data, end=" ")
            return
        else:
            print('-1', end=" ")



n = int(input())
for _ in range(n):
    a = int(input())
    chars = input().split()
    ll = LinkedList()
    for c in chars:
        ll.append(c)
    print()
