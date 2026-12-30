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