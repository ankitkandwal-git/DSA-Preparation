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
    queue