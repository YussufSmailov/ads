class Node:
    def __init__(self, data):
        self.data=data
        self.next=None
class LinkedList:
    def __init__(self):
        self.head=None
    def append(self, data):
        new_node=Node(data)
        cur=self.head
        if not self.head:
            self.head=new_node
        else:
            while cur.next is not None:
                cur=cur.next
            cur.next=new_node
    def append_at_the_front(self, data):
        new_node=Node(data)
        if not self.head:
            self.head=new_node
        else:
            new_node.next=self.head
            self.head=new_node
    def del_last(self):
        if not self.head:
            return None
        if self.head.next is None:
            self.head=None;
        cur=self.head
        while cur.next.next is not None:
            cur=cur.next
        cur.next=None
    def del_front(self):
        if not self.head:
            return None
        if self.head.next is None:
            self.head=None
            return
        temp=self.head.data
        self.head=self.head.next
        return temp
    def insert_at_pos(self, x, data):
        new_node=Node(data)
        if not self.head:
            return None
        index=0

        cur = self.head
        if x == 0:
            new_node.next=self.head
            self.head=new_node
        while cur.next is not None:
            
            if index==x-1:
                break
            cur=cur.next
            index+=1
        new_node.next=cur.next
        cur.next=new_node
    def del_at_pos(self, x):
        if not self.head:
            return None
        index=0
        cur=self.head
        while cur.next is not None:
            if index==x-1:
                break
            index+=1
            cur=cur.next
        cur.next=cur.next.next
 #----------------------------------------------------------------------------------#


class Node:
    def __init__(self, data):
        self.data=data
        self.next=None
        self.prev=None
class DoubleLinkedList:
    def __init__(self):
        self.head=None
    def append(self, data):
        new_node=Node(data)
        if not self.head:
            self.head=new_node
            return
        cur=self.head
        while cur.next is not None:
            cur=cur.next
            return
        cur.next=new_node
        new_node.prev=cur
    def append_at_the_front(self, data):
        new_node=Node(data)
        if not self.head:
            self.head=new_node
            return
        new_node.next=self.head
        self.head.prev=new_node
        self.head=new_node
    def del_last(self):
        if not self.head:
            return None
        if self.head.next is None:
            self.head=None
        cur=self.head
        while(cur.next.next is not None):
            cur=cur.next
        cur.next=None
    def del_front(self):
        if not self.head:
            return None
        if self.head.next is None:
            self.head=None
            return
        self.head=self.head.next
    def insert_at_pos(self, data, pos):
        new_node=Node(data)
        if not self.head:
            return None
        cur = self.head
        index=0
        while cur.next.next is not None:
            if index==pos-1:
                break
            cur=cur.next
            index+=1
        new_node.next=cur.next
        if cur.next:
            cur.next.prev=new_node
        cur.next=new_node
        new_node.prev=cur
    def delete_at_pos(self, pos):
        if not self.head:
            return None
        if pos==0:
            if self.head.next is None:
                self.head=None
                return
            else:
                self.head=self.head.next
                return
        index=0
        cur=self.head
        while(cur.next is not None):
            if (index==pos):
                break
            cur=cur.next    
        if not cur:
            return None
        if cur.next:
            cur.next.prev=cur.prev
        if cur.prev:
            cur.prev.next=cur.next
        
        
        
#1 2 3 5
