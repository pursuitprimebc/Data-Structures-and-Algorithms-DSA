
t =int(input())
for i in range(t):
    length,k = map(int,input().split())
    string = input()


    start_i = 0
    end_i = 0
    flip = 0
    min_flip = 99999
    length = len(string)
    size = 0
    while end_i < length:
        if string[end_i] == "W":
            flip += 1
        size += 1
        if size >= k:
            min_flip = min(flip,min_flip)
            if start_i <= end_i and string[start_i] == "W":
                start_i += 1  
                flip -= 1
        end_i += 1
    print(min_flip)
