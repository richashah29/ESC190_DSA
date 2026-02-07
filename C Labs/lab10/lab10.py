from notopenai import NotOpenAI
import json

# Input the API key obtained for the lab
API_KEY = "8nVEPRrS9so8QJNcNOaw"
CLIENT = NotOpenAI(api_key=API_KEY)

def get_response(prompt):
    chat_completion = CLIENT.chat.completions.create(
    messages=[
        {
            "role": "user",
            "content": prompt,
        }
    ],
    model="gpt-3.5-turbo", # the GPT model to use
)
    response_str = chat_completion.choices[0].message.content
    return response_str

# prompt = "What is engineering science?"
# print(get_response(prompt))

# question 3
# prompt2 = "Can you write a python function that outputs the factorial of an input n?"
# print(f"\n{get_response(prompt2)}")

# AI Response:
"""
python
def factorial(n):
    if n == 0:
        return 1
    else:
        return n * factorial(n - 1)

# Test the function
n = 5
result = factorial(n)
print(f"The factorial of {n} is {result}")
"""

#question 4
def check_result(generated_code, test_cases):
    """
    Check which test cases failed from the generated code
    generated_code - str
    test_caes - dict

    e.g., if the generated_code is:
    def fun(x):
        return x 
    """

    exec(generated_code, globals())

    num_passed = 0
    num_failed = 0


    for d in test_cases:
        generated_output = factorial(d["intput"])

        if generated_output == d["expected_output"]:
            num_passed += 1
        else:
            num_failed += 1

    print("Passed:", num_passed)
    print("Failed", num_failed)

generated_code = get_response("Please write a python function called 'factorial' that takes in an input n and outputs its factorial (i.e n!). Simply write the function with no explanations.")

test_cases = [
    {"intput": 3, "expected_output": 6},
    {"intput": 4, "expected_output": 24},
]

#check_result(generated_code, test_cases)

# question 5
s = '''Date,Character,Age,HeightCm,AppleCount,MoodRating
2025-01-15,Snow White,14,157.5,1,8.5
Doc,200,91.4,3,7.2
2025-01-16,Grumpy,199,89.0,0,3.4
2025-01-16,202,94.0,2,9.7
2025-01-17,Sleepy,202,90.2,1,6.3
Bashful,198,88.5,1,5.8
2025-01-18,Sneezy,197,92.3,2,7.4
2025-01-18,Dopey,195,87.1,4,8.9
2025-01-19,,42,175.6,0,2.1
Prince,25,185.3,2,9.5
2025-01-20,Huntsman,38,178.4,1,6.7
2025-01-20,250,92.0,3,7.3
2025-01-21,Forest Animals,5,30.5,4,9.2'''

s1 = '''Date,Character,Age,HeightCm,AppleCount,MoodRating
2025-01-15,Snow White,14,157.5,1,8.5'''

s2 = '''Date,Character,Age,HeightCm,AppleCount,MoodRating
2025-01-15,Snow White,14,157.5,1,8.5
Doc,200,91.4,3,7.2
2025-01-16,Grumpy,199,89.0,0,3.4
2025-01-16,202,94.0,2,9.7'''

code = get_response("Write Python code to parse a CSV string formatted like the following. Result needs to be a dictionary of dictionaries\n\n\n" + s + "\n\n In the code you create, please provide no explanation and just the code (nothing but the function) that can be executed on a CSV string like the one provided. Please name the function: 'parse_str'.")

print(code)

exec(code, globals())

print(parse_str(s1))
print(parse_str(s1))

#test_cases = []