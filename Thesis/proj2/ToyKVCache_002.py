#### Step 2 (Attention Sinks) first important tokens safe first

class ToyKVCache:
    def __init__(self, budget, sink_size):
        self.budget = budget
        self.sink_size = sink_size
        self.cache = []

    def add(self, token):
        self.cache.append(token)
        if len(self.cache) > self.budget:
            self.cache.pop(self.sink_size)
        
        

kv = ToyKVCache(4, 2)

tokens = ["Sys", "Prompt", "Hello", "how", "are", "you"]

# kv.add("hello")

for tok in tokens:
    kv.add(tok)
    print(kv.cache)