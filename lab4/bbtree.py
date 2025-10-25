class Node:
    def __init__(self, value):
        self.right=self.left=None
        self.value=value
class Tree:
    def __init__(self):
        self.root=None
    def insert(self, value):
        if self.root is None:
            self.root=value
        elif self.left is None:
            