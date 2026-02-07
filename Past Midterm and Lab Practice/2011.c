// q1
// part a

int i = 5, j = 3;
printf("%d %d\n", i--, ++j); // 5 4
printf("%d %d\n", i, j); // 4 4

// part b
if (age >= 13){
    if (age <= 19) teenager = 1;
    else teenager = 0;
} else {
    if (age < 13) teenager = 0;
}

// equivalently:
if (age >= 13 && age <= 19) {
    teenager = 1;
} else {
    teenager = 0;
}

// part c ?? (haven't learned single line code)
abs(i); // technically ok since didn't forbit stdlib

// part d
// you need curly brackets not semicolon (;) --> remove ;

// part e prints: 10 5 2

// part f: easy

// part g
void set_time(long seconds_since_midnight, short *hours){
    *hours = seconds_since_midnight/3600;
}

// part h --> reverse integer array up to index n-1
void reverse(int *array, int n){
    int t, *i = array, *j = array+n-1; // move pointer to index n
    while (i < j){ // run through code until you reach index
        t = *i;
        *i++ = *j; // make value at index j to value at i then increment i
        *j-- = t; // make value at index j the previous value at i then decrease j
    }
}

int main(void){
    int *s, *e, test_array[] = {1, 2, 3, 4, 5};
    reverse(test_array, sizeof(test_array)/sizeof(test_array[0]));
    s = test_array; // points to first elem of array
    e = test_array + sizeof(test_array) / sizeof(test_array[0]);
    while (s < e) printf("%d ", *s++);
}

// part i