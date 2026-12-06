while True:
    num_str = input("請輸入一個數字：")
    if num_str.lower() == 'q':
        print("程式結束")
        break
    try:
        num = float(num_str)  # 可以處理整數或小數
        result = 49 - num
        print(result)
    except ValueError:
        print("請輸入有效的數字")
