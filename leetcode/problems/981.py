from bisect import bisect_left


class TimeMap:
    mp = {}
    def __init__(self):
        self.mp = {}

    def set(self, key: str, value: str, timestamp: int) -> None:
        if(key not in self.mp):
            self.mp[key] = []
        self.mp[key].append((timestamp,value))
    def get(self, key: str, timestamp: int) -> str:
        return self.mp[key][bisect_left(self.mp[key],(timestamp,0))]


# Your TimeMap object will be instantiated and called as such:
# obj = TimeMap()
# obj.set(key,value,timestamp)
# param_2 = obj.get(key,timestamp)