# question 2
a = 5


def change_a():
    global a
    a = 10


change_a
print(a)


def change_list(str_list):
    for i in range(len(str_list)):
        str_list[i] = "a"
    return str_list


str_list = ["b", "b", "b", "b"]

change_list(str_list)
print(str_list)
