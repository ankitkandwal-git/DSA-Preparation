from collections import deque

class Node:
    def __init__(self,data):
        self.data = data
        self.left = None
        self.right = None


def bottom_view_tree(root):
    if not root:
        return []
    map = {}
    q = deque([{root,0}])
    while q:
        curr,col = q.popleft()
        m[col] = curr.data
        if curr.left:
            q.append({curr.left,col-1})
        if curr.right:
            q.append({curr.right,col+1})
    return [map[key] for key in sorted(map)] 

def print_view(root):
    res = bottom_view_tree(root)
    for i in res:
        print(i,end=" ") 

n = int(input())
if n <= 0:
    print("Tree is empty")
else:
    nodes = list(map(int,input().split()))
    root = Node(nodes[0])
    q = deque([root])
    i = 1
    while q and i < n:
        curr = q.popleft()
        if nodes[i] != -1:
            curr.left = Node(nodes[i])
            q.append(curr.left)
        i += 1
        if i < n and nodes[i] != -1:
            curr.right = Node(nodes[i])
            q.append(curr.right)
        i += 1
    print_view(root)
    