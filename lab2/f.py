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
        
    def insert_at_the_front(self, data):
        newNode=Node(data)
        newNode.next=self.head
        self.head=newNode
    def insert_at_the_back(self, data):
        newNode=Node(data)
        self.tail.next=newNode
        self.tail=newNode
    def insert_at_pos(self, data, pos):
        pos=pos
        newNode=Node(data)
        i=0
        cur=self.head
        while i<pos-1:
            cur=cur.next
            i+=1
        newNode.next=cur.next
        cur.next = newNode
    def display(self):
        cur = self.head
        while cur is not None:
            print(cur.data, end=" ")
            cur = cur.next
        print()


t = int(input())
ll = LinkedList()
for i in range(t):
    x=int(input())
    ll.append(x)
          
d=int(input())
pos=int(input())
if pos==0:
    ll.insert_at_the_front(d)
if t==pos:
    ll.append(d)
else:
    ll.insert_at_pos(d, pos)
ll.display()