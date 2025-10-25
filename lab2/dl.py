class Node:
    def __init__(self, data):
        self.data=data
        self.next=None
        self.prev=None
class doublell:
    def __init__(self):
        self.head=None
        self.tail=None
    
    def append(self, data):
        newNode=Node(data)
        if self.head is None:
            self.head=self.tail=newNode
        else:
            self.tail.next=newNode
            newNode.prev=self.tail
            self.tail=newNode


a=list(map(int, input.split()))
dl=doublell()
for elem in a:
    dl.append(a)