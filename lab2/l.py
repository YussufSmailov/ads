import math

class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next

# implement this function
# don't change anything else
def findMaxSum(n: int, head: ListNode) -> int:
           
    cur = head
    suma = cur.val
    mx = cur.val
    cur = cur.next
    while cur:
        suma = max(cur.val, suma + cur.val)
        mx = max(mx, suma)
        cur = cur.next
    return mx

n = int(input())
a = list(map(int, input().split()))
head = ListNode(0)
tail = ListNode(0)

for i in range(n):
	tmp = ListNode(a[i])
	if i == 0:
		head = tmp
		tail = tmp
	else:
		tail.next = tmp
		tail = tmp

print(findMaxSum(n, head))
