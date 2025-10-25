class TreeNode:
    def __init__(self, value):
        self.left = None
        self.right = None
        self.value = value

  
    def insert(self, value):
        cur = self
        level=1
        while True:
            if value < cur.value:
                if cur.left is None:
                    cur.left = TreeNode(value)
                    return level+1
                cur = cur.left
            else:
                if cur.right is None:
                    cur.right = TreeNode(value)
                    return level+1
                cur = cur.right
            level+=1




n = int(input())                      
arr = list(map(int, input().split()))                         

sums=[0]*5005
sums[0]=arr[0]
max_level=1
tree = TreeNode(arr[0])

for i in arr[1:]:
    lvl=tree.insert(i)
    sums[lvl-1]+=i
    if lvl > max_level:
        max_level = lvl
print(max_level)
print(*sums[:max_level])

