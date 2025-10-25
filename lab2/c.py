class Node:
    def __init__(self, data):
        self.data = data
        self.next = None

class LinkedList:
    def __init__(self):
        self.head = None
        self.tail = None

    def append(self, data):
        n = Node(data)
        if not self.head:
            self.head = self.tail = n
        else:
            self.tail.next = n
            self.tail = n

    def print_odd_positions(self):
        cur = self.head
        i = 1
        out = []
        while cur:
            if i % 2 == 1:
                out.append(str(cur.data))
            cur = cur.next
            i += 1
        print(' '.join(out))

_ = int(input())
arr = list(map(int, input().split()))
ll = LinkedList()
for x in arr:
    ll.append(x)
ll.print_odd_positions()
