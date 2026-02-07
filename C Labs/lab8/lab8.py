#question 2a

# OPT(n) = 1 + min(OPT(n-d1), OPT(n-d2), ..., OPT(n-dn)) --> in terms of the demonimiations

'''
[1, 4, 5, 10]

OPT(0) = 0
OPT(1) = 1
OPT(2) = 2
OPT(3) = 3
OPT(4) = 1
OPT(5) = 1
OPT(6) = 2 (1 + min(OPT(5), OPT(2), OPT(1)))
'''

def OPT(t, denominations):
    if t < 0:
        return float("inf")
    if t == 0:
        return 0
    if t in denominations:
        return 1
    current_min = float("inf")
    for d in denominations:
        current_min = min(current_min, 1 + OPT(t-d, denominations))
    return current_min


print(OPT(8, [1, 4, 5, 10])) #2

# 2b
def opt1array(t, denominations):
    lis = [0]*(t+1)
    for i in range(len(lis)):
        lis[i] = OPT(i, denominations)
    return lis

print(opt1array(8, [1, 4, 5, 10])) #[0, 1, 2, 3, 1, 1, 2, 3, 2]

# 2c
def optdenom_lis(t, denominations):
    min_numlist = opt1array(t, denominations)
    length = OPT(t, denominations)
    ret_lis = []

    remaining_t = t

    while remaining_t > 0:
        cur_min = float("inf")
        d_min = None
        for d in denominations:
            if remaining_t >= d and (min_numlist[remaining_t-d] + 1 < cur_min):
                cur_min = min_numlist[remaining_t-d] + 1
                d_min = d
        
        if d_min is None:
            break

        remaining_t -= d_min
        ret_lis.append(d_min)
        
    return ret_lis

print(optdenom_lis(8, [1, 4, 5, 10])) # [4, 4]
            
# know the minimum number of coins you need to make target
# know the number of coins it takes to make previous 

#question 3
def canSegment(s, wordList):
    cur_list = []
    if s in wordList:
        return True
    for x in wordList:
        if s.startswith(x):
            cur_list.append(x)
    # print(cur_list)

    if len(cur_list) == 0:
        return False
    for word in cur_list:
        if canSegment(s[len(word):], wordList):
            return True
    return False

wordList = ["cats", "dog", "sand", "and", 'cat']
print(canSegment("applepenapple", wordList))
