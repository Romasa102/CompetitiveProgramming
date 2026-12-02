from collections import OrderedDict


class LRUCache:
    mp = OrderedDict()
    maxSize = 0
    def __init__(self, capacity: int):
        self.maxSize = capacity
        self.mp = OrderedDict()

    def get(self, key: int) -> int:
        if(key not in self.mp):
            return -1
        self.mp.move_to_end(key)
        return self.mp[key]

    def put(self, key: int, value: int) -> None:
        if key in self.mp.keys():
            self.mp.move_to_end(key)
            self.mp[key] = value
            return
        if(len(self.mp) >= self.maxSize): self.mp.popitem(last=False)
        self.mp[key] = value


# Your LRUCache object will be instantiated and called as such:
# obj = LRUCache(capacity)
# param_1 = obj.get(key)
# obj.put(key,value)