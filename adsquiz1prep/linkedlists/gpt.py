class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


class LinkedList:
    def __init__(self):
        self.head = None
    # вставка в конец
    def append(self, data):
        new_node = Node(data)
        if not self.head:
            self.head = new_node
            return
        cur = self.head
        while cur.next:
            cur = cur.next
        cur.next = new_node

    # вставка в начало
    def append_at_the_front(self, data):
        new_node = Node(data)
        new_node.next = self.head
        self.head = new_node

    # удаление последнего
    def del_last(self):
        if not self.head:
            return None
        if not self.head.next:  # один элемент
            val = self.head.data
            self.head = None
            return val
        cur = self.head
        while cur.next.next:
            cur = cur.next
        val = cur.next.data
        cur.next = None
        return val

    # удаление первого
    def del_front(self):
        if not self.head:
            return None
        val = self.head.data
        self.head = self.head.next
        return val
    # вставка по позиции
 
    def insert_at_pos(self, pos, data):
        new_node = Node(data)
        if pos == 0:
            new_node.next = self.head
            self.head = new_node
            return
        cur = self.head
        index = 0
        while cur and index < pos - 1:
            cur = cur.next
            index += 1
        if not cur:  # pos > длины списка
            return None
        new_node.next = cur.next
        cur.next = new_node

    # удаление по позиции
    def del_at_pos(self, pos):
        if not self.head:
            return None
        if pos == 0:  # удаляем голову
            val = self.head.data
            self.head = self.head.next
            return val
        cur = self.head
        index = 0
        while cur.next and index < pos - 1:
            cur = cur.next
            index += 1
        if not cur.next:  # pos вне списка
            return None
        val = cur.next.data
        cur.next = cur.next.next
        return val

  
#------------------------------------------------------------



class Node:
    def __init__(self, data):
        self.data = data
        self.next = None
        self.prev = None


class DoubleLinkedList:
    def __init__(self):
        self.head = None
        self.next = None
        self.prev = None
    # вставка в конец
    def append(self, data):
        new_node = Node(data)
        if not self.head:
            self.head = new_node
            return
        cur = self.head
        while cur.next:
            cur = cur.next
        cur.next = new_node
        new_node.prev = cur


    # вставка в начало
    def append_at_the_front(self, data):
        new_node = Node(data)
        if not self.head:
            self.head = new_node
            return
        new_node.next = self.head
        self.head.prev = new_node
        self.head = new_node

    # удаление последнего
    def del_last(self):
        if not self.head:
            return None
        if not self.head.next:  # один элемент
            val = self.head.data
            self.head = None
            return val
        cur = self.head
        while cur.next:
            cur = cur.next
        val = cur.data
        cur.prev.next = None
        return val

    # удаление первого
    def del_front(self):
        if not self.head:
            return None
        val = self.head.data
        self.head = self.head.next
        if self.head:
            self.head.prev = None
        return val

    # вставка по позиции
    def insert_at_pos(self, pos, data):
        new_node = Node(data)
        if pos == 0:  # вставка в начало
            new_node.next = self.head
            if self.head:
                self.head.prev = new_node
            self.head = new_node
            return
        cur = self.head
        index = 0
        while cur and index < pos - 1:
            cur = cur.next
            index += 1
        if not cur:  # pos вне списка
            return None
        new_node.next = cur.next
        if cur.next:
            cur.next.prev = new_node
        new_node.prev = cur
        cur.next = new_node

    # удаление по позиции
    def delete_at_pos(self, pos):
        if not self.head:
            return None
        if pos == 0:  # удаляем голову
            val = self.head.data
            self.head = self.head.next
            if self.head:
                self.head.prev = None
            return val
        cur = self.head
        index = 0
        while cur and index < pos:
            cur = cur.next
            index += 1
        if not cur:  # pos вне списка
            return None
        val = cur.data
        if cur.next:
            cur.next.prev = cur.prev
        if cur.prev:
            cur.prev.next = cur.next
        return val

  








#-------------------------------
class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


class LinkedListTail:
    def __init__(self):
        self.head = None
        self.tail = None

    # O(1)
    def append(self, data):
        node = Node(data)
        if not self.head:
            self.head = self.tail = node
            return
        self.tail.next = node
        self.tail = node

    # O(1)
    def append_at_the_front(self, data):
        node = Node(data)
        node.next = self.head
        self.head = node
        if self.tail is None:        # список был пуст
            self.tail = node

    # O(n) — нужен проход к предпоследнему
    def del_last(self):
        if not self.head:
            return None
        if self.head is self.tail:   # один элемент
            val = self.head.data
            self.head = self.tail = None
            return val
        cur = self.head
        while cur.next is not self.tail:   # ищем предпоследний
            cur = cur.next
        val = self.tail.data
        cur.next = None
        self.tail = cur
        return val

    # O(1)
    def del_front(self):
        if not self.head:
            return None
        val = self.head.data
        self.head = self.head.next
        if self.head is None:        # стало пусто
            self.tail = None
        return val

    # O(n)
    def insert_at_pos(self, pos, data):
        if pos == 0:
            self.append_at_the_front(data)
            return
        node = Node(data)
        cur, i = self.head, 0
        while cur and i < pos - 1:
            cur, i = cur.next, i + 1
        if not cur:
            return None
        node.next = cur.next
        cur.next = node
        if node.next is None:        # вставили в конец → обновить tail
            self.tail = node

    # O(n)
    def del_at_pos(self, pos):
        if not self.head:
            return None
        if pos == 0:
            return self.del_front()
        cur, i = self.head, 0
        while cur.next and i < pos - 1:
            cur, i = cur.next, i + 1
        if not cur.next:
            return None
        val = cur.next.data
        to_del = cur.next
        cur.next = to_del.next
        if cur.next is None:         # удалили последний → обновить tail
            self.tail = cur
        return val


#--------------------------
class DNode:
    def __init__(self, data):
        self.data = data
        self.next = None
        self.prev = None


class DoubleLinkedListTail:
    def __init__(self):
        self.head = None
        self.tail = None

    # O(1)
    def append(self, data):
        node = DNode(data)
        if not self.head:
            self.head = self.tail = node
            return
        node.prev = self.tail
        self.tail.next = node
        self.tail = node

    # O(1)
    def append_at_the_front(self, data):
        node = DNode(data)
        if not self.head:
            self.head = self.tail = node
            return
        node.next = self.head
        self.head.prev = node
        self.head = node

    # O(1)
    def del_last(self):
        if not self.tail:
            return None
        val = self.tail.data
        if self.head is self.tail:       # один элемент
            self.head = self.tail = None
            return val
        self.tail = self.tail.prev
        self.tail.next = None
        return val

    # O(1)
    def del_front(self):
        if not self.head:
            return None
        val = self.head.data
        if self.head is self.tail:
            self.head = self.tail = None
            return val
        self.head = self.head.next
        self.head.prev = None
        return val

    # O(n) — надо дойти до pos-1 (но вставка сама O(1))
    def insert_at_pos(self, pos, data):
        if pos == 0:
            self.append_at_the_front(data)
            return
        cur, i = self.head, 0
        while cur and i < pos - 1:
            cur, i = cur.next, i + 1
        if not cur:
            return None
        node = DNode(data)
        node.next = cur.next
        node.prev = cur
        if cur.next:
            cur.next.prev = node
        else:
            self.tail = node          # вставили в самый конец
        cur.next = node

    # O(n) — поиск позиции, перепривязка за O(1)
    def delete_at_pos(self, pos):
        if not self.head:
            return None
        if pos == 0:
            return self.del_front()
        cur, i = self.head, 0
        while cur and i < pos:
            cur, i = cur.next, i + 1
        if not cur:
            return None
        val = cur.data
        if cur.next:
            cur.next.prev = cur.prev
        else:
            self.tail = cur.prev      # удалили хвост
        if cur.prev:
            cur.prev.next = cur.next
        return val



def reverse(self):
        prev = None
        cur = self.head
        while cur:
            nxt = cur.next       # save next node
            cur.next = prev      # reverse pointer
            prev = cur           # move prev forward
            cur = nxt            # move current forward
        self.head = prev