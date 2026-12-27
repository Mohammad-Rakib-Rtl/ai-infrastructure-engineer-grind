# tokens = ["Sys", "Prompt", "A", "B", "C", "D", "End"]
# kept = tokens[:2] + tokens[-2:]
# print(kept)

import json
def find_inflated(loaded_runs):

    flagged = []

    for run in loaded_runs:

        ratio = run["comp_out"] / run["base_out"]

        if ratio > 1.2:

            flagged.append(run["id"])


    return flagged


runs = [
    {"id": "qasper_1", "base_out": 50, "comp_out": 55},
    {"id": "qasper_2", "base_out": 100, "comp_out": 160},
    {"id": "mnews_1",  "base_out": 80, "comp_out": 120},
]

with open(r"C:\Users\rtl\Desktop\tasks\ai-infrastructure-engineer-grind\Thesis\proj1\results.json", "w") as f:
    json.dump(runs, f, indent=2)

with open(r"C:\Users\rtl\Desktop\tasks\ai-infrastructure-engineer-grind\Thesis\proj1\results.json", "r") as f:
    loaded_runs = json.load(f)

result = find_inflated(loaded_runs)
print(result)