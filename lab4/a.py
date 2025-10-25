class TreeNode:
    def __init__(self, value):
        self.left = None
        self.right = None
        self.value = value

    def insert(self, value):
        if value < self.value:
            if self.left is None:
                self.left = TreeNode(value)
            else:
                self.left.insert(value)
        else:
            if self.right is None:
                self.right = TreeNode(value)
            else:
                self.right.insert(value)

    def traverse(self, route):
        cur=self
        for dr in route:
            if dr=='R':
                cur=cur.right
            if dr=='L':
                cur=cur.left
            if cur==None:
                return False
        return True
inp=list(map(int, input().split()))
arr=list(map(int, input().split()))
size=inp[0]
n=inp[1]
tree=TreeNode(arr[0])
for i in arr[1:]:
    tree.insert(i)
for i in range(n):
    route=input()
    s=tree.traverse(route)
    if s:
        print("YES")
    else:
        print("NO")
