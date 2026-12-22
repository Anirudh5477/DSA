t = int(input())
for _ in range(t):
    n = int(input())
    arr = list(map(int, input().split()))
    
    best_len = 0
    best_pair = None
    left = -1
    
    for i in range(n):
        if arr[i] != 0:
            if left == -1:
                left = i
 
            cur_len = i - left + 1
            if cur_len > best_len:
                best_len = cur_len
                best_pair = (left, i)
            
 
            if arr[i] == 1:
                left = i
                
 
    if best_pair:
        start, end = best_pair
        arr[start] = 1
        arr[end] = 1
        for k in range(start + 1, end):
            arr[k] = 0
            
  
    for i in range(n):
        if arr[i] == -1:
            arr[i] = 0
 
    for i in range(n):
        print(arr[i],end = " ")
    