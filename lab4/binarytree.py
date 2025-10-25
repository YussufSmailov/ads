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

    def search(self, value):
        if self.value == value:
            return self
        elif value < self.value and self.left:
            return self.left.search(value)
        elif value > self.value and self.right:
            return self.right.search(value)
        return None

    def count_sub_tree(self, target_node):
        if target_node is None:
            return 0
        return 1 + self.count_sub_tree(target_node.left) + self.count_sub_tree(target_node.right)



n = int(input())  
arr = list(map(int, input().split()))  
target = int(input())  

tree = TreeNode(arr[0])
for x in arr[1:]:
    tree.insert(x)

target_node = tree.search(target)
print(tree.count_sub_tree(target_node))
