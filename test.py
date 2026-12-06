import json

# 讀取 json1 和 json2
with open('/Users/leecc/Downloads/Llama_Raw2.json', 'r') as f1:
    json1_lines = [json.loads(line) for line in f1]

with open('/Users/leecc/Downloads/Llama_Raw_.json', 'r') as f2:
    json2_lines = [json.loads(line) for line in f2]

# 確保兩者筆數一致
assert len(json1_lines) == len(json2_lines), f"筆數不一致：json1={len(json1_lines)}, json2={len(json2_lines)}"

# 建立合併結果：保留 Query、替換 Predicted_SQL
merged = []
for i in range(len(json1_lines)):
    merged.append({
        "Query": json2_lines[i]["Query"],
        "Predicted_SQL": json1_lines[i]["Predicted_SQL"]
    })

# 輸出成新檔案
with open('/Users/leecc/Downloads/Llama_final2.json', 'w') as fout:
    for item in merged:
        fout.write(json.dumps(item, ensure_ascii=False) + '\n')
