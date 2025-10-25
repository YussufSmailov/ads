class Node(object):
    def __init__(self, val=0, next=None):
        self.val : int = val
        self.next: Node = next
 
def insert(head: Node, node: Node, p: int): # return new head of linked list
     # write your code here
    
def remove(head: Node, p: int): # return new head of linked list
    # write your code here
 
def printAll(head: Node): # void function
    cur=head
    while cur is not None:
        print(cur)
        cur=cur.next
 
def replace(head: Node, p1: int, p2: int): # return new head of linked list
    cur=head
    cnt=0
    while cur is not None:
        cur=cur.next
        if cnt==
        cnt+=1
 
def reverse(head: Node):  # return head of new linked list
    # write your code here
 
def cyclic_left(head: Node, x: int):  # return new head of linked list
    # write your code here
 
def cyclic_right(head: Node, x: int):   # return new head of linked list
    # write your code here
 
 
 
head: Node = None
 
while(True):
    vals = [int(i) for i in input().split()]
    if (vals[0] == 0):
        break
    elif (vals[0] == 1):
        head = insert(head, Node(vals[1]), vals[2])
    elif (vals[0] == 2):
        head = remove(head, vals[1])
    elif (vals[0] == 3):
        printAll(head)
    elif (vals[0] == 4):
        head = replace(head, vals[1], vals[2])
    elif (vals[0] == 5):
        head = reverse(head)
    elif (vals[0] == 6):
        head = cyclic_left(head, vals[1])
    elif (vals[0] == 7):
        head = cyclic_right(head, vals[1])