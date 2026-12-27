class ToyKVCache:
    def __init__(self, budget):
        self.budget = budget
        self.cache = []

    def add(self, tokens):
        self.cache.append(tok)
        if len(self.cache) > self.budget:
            self.cache.pop(0)
        
        

kv = ToyKVCache(4)

tokens = ["Sys", "Prompt", "Hello", "how", "are", "you"]

for tok in tokens:
    kv.add(tok)
    print(kv.cache)