class TreeNode:
    def __init__(self, value):
        self.left = None
        self.right = None
        self.value = value

  
    def insert(self, value):
        cur = self
        while True:
            if value < cur.value:
                if cur.left is None:
                    cur.left = TreeNode(value)
                    break
                cur = cur.left
            else:
                if cur.right is None:
                    cur.right = TreeNode(value)
                    break
                cur = cur.right


    def search(self, target):
        cur = self
        while cur:
            if cur.value == target:
                return cur
            elif target < cur.value:
                cur = cur.left
            else:
                cur = cur.right
        return None


    def preorder(self, root):
        if not root:
            return
        stack = [root]
        while stack:
            node = stack.pop()
            print(node.value, end=" ")
            if node.right:
                stack.append(node.right)
            if node.left:
                stack.append(node.left)



n = int(input())                      
arr = list(map(int, input().split()))  
f = int(input())                       

tree = TreeNode(arr[0])
for i in arr[1:]:
    tree.insert(i)

iskomoye = tree.search(f)
tree.preorder(iskomoye)
