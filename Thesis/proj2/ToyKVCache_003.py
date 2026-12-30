
#### Final Step 3 Importance-Based Eviction (Mini-SnapKV / H2O)

class ToyKVCache:
    def __init__(self, budget, sink_size):
        self.budget = budget
        self.sink_size = sink_size
        self.cache = []

    # def add(self, token):
    #     self.cache.append(token)
    #     if len(self.cache) > self.budget:
    #         self.cache.pop(self.sink_size)

    def add(self, token, score):
        self.cache.append((token, score))
        if len(self.cache) > self.budget:
            # Start checking right AFTER the sink tokens
            min_idx = self.sink_size

            for i in range(self.sink_size + 1, len(self.cache)):
                # self.cache[i][1] grabs the 'score' from (token, score)
                if self.cache[i][1] < self.cache[min_idx][1]:
                    min_idx = i

            self.cache.pop(min_idx)

kv = ToyKVCache(budget=4, sink_size=2)

tokens = [
    ("Sys", 0.1),     # sink — protected even with low score!
    ("Prompt", 0.1),  # sink — protected even with low score!
    ("the", 0.2),     # low score filler
    ("key", 0.95),    # high score important token
    ("is", 0.15),     # low score filler
    ("42", 0.99),     # high score answer
]

for tok, score in tokens:
    kv.add(tok, score)
    print(kv.cache)
