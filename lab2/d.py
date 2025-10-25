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
    def find_mode(self):
        cur=self.head
        modes=[]
        max=-1
        while cur :
            cnt=0
            cur2=self.head
            while cur2:
                if cur.data==cur2.data:
                    cnt+=1
                cur2=cur2.next
            if cnt>max:
                modes = [cur.data] 
                max=cnt
            elif cnt == max and cur.data not in modes:
                modes.append(cur.data)
            cur=cur.next
        return modes    

    def display(self):
        cur = self.head
        while cur is not None:
            print(cur.data, end=" ")
            cur = cur.next
        print()


t = int(input())
ll = LinkedList()
arr = list(map(str, input().split()))
for i in arr:
    ll.append(int(i))
ad=ll.find_mode()
ad.sort(reverse=True)
for i in ad:
    print(i, end=" ")
