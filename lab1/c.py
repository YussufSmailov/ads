import sys

class Stack:
    def __init__(self):
        self.v=[]
    def push(self, x):
        self.v.append(x)
    def pop(self):
        if len(self.v)==0:
            return "stack is empty"
        self.v.pop()
    def top(self):
        if len(self.v)==0:
            return "stack is empty"
        else:
            return self.v[-1]
    def empty(self):
        if len(self.v)==0:
            return True
        else:
            return False
    def size(self):
        return len(self.v)




 
a=input()
b=Stack()
c=Stack()
e=list(a.split())

for i in (e[0]):
    if not(b.empty()) and i=='#':
        b.pop()
    else:
        b.push(i)

for i in (e[1]):
    if not(c.empty()) and i=='#':
        c.pop()
    else:
        c.push(i)

if b.size()!=c.size():
    print("No")
    sys.exit()
    


while (not(b.empty()) or not(c.empty())):
    if c.top() !=b.top():
        print("No")
        sys.exit()
        break
    c.pop()
    b.pop()

print("Yes")