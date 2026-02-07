import csv
from collections import defaultdict

def parse_csv(s):
    data = defaultdict(dict)
    rows = list(csv.reader(s.strip().split("\n")))
    headers = rows[0][1:]  # Skip the "Date" column in headers

    current_date = None
    for row in rows[1:]:
        if row[0]:  # If the first column has a date, update current_date
            current_date = row[0]
            row = row[1:]
        else:
            row = row[1:]

        character = row[0]
        values = row[1:]
        data[current_date][character] = {headers[i]: values[i] for i in range(len(values))}

    return dict(data)

# Test cases
s1 = '''Date,Character,Age,HeightCm,AppleCount,MoodRating
2025-01-15,Snow White,14,157.5,1,8.5'''

s2 = '''Date,Character,Age,HeightCm,AppleCount,MoodRating
2025-01-15,Snow White,14,157.5,1,8.5
Doc,200,91.4,3,7.2
2025-01-16,Grumpy,199,89.0,0,3.4
2025-01-16,202,94.0,2,9.7'''

print(parse_csv(s1))
print(parse_csv(s2))
