class Node:
    data = None
    next = None
    def __init__(self, val):
        self.data = val
        self.next = None


head = None


def addAtFront(val):
    global head
    if head == None:
        head = Node(val)
        return
    value = Node(val)
    value.next = head
    head = value

def addAtEnd(val):
    if head == None:
        addAtFront(val)
        return
    curr = head
    while curr.next != None:
        curr = curr.next
    curr.next = Node(val)

def addAtMiddle(val, k):
    if head == None:
        addAtFront(val)
        return
    curr = head
    for _ in range(1, k-1):
        curr = curr.next
    value = Node(val)
    temp = curr.next
    curr.next = value
    value.next = temp

def deleteAtFront():
    global head
    if head == None:
        return
    temp = head
    head = temp.next

def deleteAtEnd():
    global head
    if head is None:
        return
    curr = head
    while curr.next.next != None:
        curr = curr.next
    curr.next = None

def deleteAtMiddle(k):
    global head
    if head == None:
        return
    if k == 1:
        deleteAtFront()
        return
    curr = head
    for _ in range(1, k-1):
        curr = curr.next
    curr.next = curr.next.next

def searchNode(val):
    if head is None:
        return
    curr = head
    while curr != None:
        if curr.data == val:
            # return curr
            return True
        curr = curr.next
    return False

def updateNode(val, upd):
    global head
    if head is None:
        return
    curr = head
    while curr.data != val:
        curr = curr.next
    curr.data = upd

def display():
    if head == None:
        print("Empty!")
        return
    curr = head
    while curr != None:
        print(curr.data, end="->")
        curr = curr.next
    print("NULL")


# addAtFront(50)
# addAtFront(40)
# addAtFront(30)
# addAtFront(20)
# addAtFront(10)
addAtEnd(10)
addAtEnd(20)
addAtEnd(30)
addAtEnd(40)
addAtEnd(50)

addAtMiddle(35, 4)

deleteAtFront()
deleteAtEnd()
deleteAtMiddle(4)

print(searchNode(35))

updateNode(35, 40)

display()


