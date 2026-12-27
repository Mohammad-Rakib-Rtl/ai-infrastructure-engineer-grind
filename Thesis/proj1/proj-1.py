import json

from pathlib import Path

# json_file = Path(__file__).parent / "test.json"

# with json_file.open("w") as f:
#     json.dump(data, f, indent=2)

# with json_file.open("r") as f:
#     loaded_data = json.load(f)

data = [{"id": "q1", "score": 90}]

# 1. SAVE to a file ("w" = write mode)
# with open("./test.json", "w") as f:
with open(r"C:\Users\rtl\Desktop\tasks\ai-infrastructure-engineer-grind\Thesis\proj1\test.json", "w") as f:

    json.dump(data, f, indent=2)   # indent=2 just makes the file neat to read

# 2. LOAD back from a file ("r" = read mode)
# with open("./test.json", "r") as f:
with open(r"C:\Users\rtl\Desktop\tasks\ai-infrastructure-engineer-grind\Thesis\proj1\test.json", "r") as f:

    loaded_data = json.load(f)

print(loaded_data)
