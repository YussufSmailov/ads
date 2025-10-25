class Node:
    def __init__(self, data):
        self.data = data
        self.next = None

class LinkedList:
    def __init__(self):
        self.head = None
        self.tail = None
        self.size = 0

    def append(self, data):
        newNode = Node(data)
        if not self.head:
            self.head = self.tail = newNode
        else:
            self.tail.next = newNode
            self.tail = newNode
        self.size += 1

    def print_rotated(self, k):
        cur=self.head
        cnt=0
        while cur is not None:
            if(cnt>=k):
                print(cur.data)
            cur=cur.next
            cnt+=1
        cnt=0
        cur=self.head
        while(cnt<k):
            print(cur.data)
        cur=cur.next

n, k = map(int, input().split())
words = input().split()

ll = LinkedList()
for w in words:
    ll.append(w)

ll.print_rotated(k)
