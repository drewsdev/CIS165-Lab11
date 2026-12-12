*   **CIS-165-W198.2026FA**

Plan your solution, write the program, test the results, and explain the code you submit. AI help is optional. The same 100-point rubric applies whether or not you use AI.

## **Pre-Planning**

reverse\_array.cpp

Start

Declare array size

Seed random number generator with current time

loop to populate numbers array with random values between 1 and 20

print values in the array before reversing values (in a loop)

reverse values (make sure not to reverse the center value)

print values in the array after reversing values (in a loop)

End

## **Run the Program**

Compile and run each program separately

Use g++

```
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
```

## **Testing**

| **Program** | **Values Used** | **Expected Result Before Running** | **Actual Output** | **Match or Fix** |
| --- | --- | --- | --- | --- |
| reverse\_array.cpp | \[1,4,9,16,9,7,4,9,11\] | \[11,9,4,7,9,16,9,4,1\] | \[11,9,4,7,9,16,9,4,1\] | Match |
| reverse\_array.cpp | \[1,2,3,4\] with temporary SIZE 4 | \[4,3,2,1\] | \[4,3,2,1\] | Match |
| reverse\_array.cpp | \[5\] with temporary SIZE 1 | \[5\] | \[5\] | Match |

### **Personal Testing**

| **Program** | **Values Used** | **Expected Result Before Running** | **Actual Output** | **Match or Fix** |
| --- | --- | --- | --- | --- |
| reverse\_array.cpp | \[-5,-4,-3,-2,-1\] | \[-1,-2,-3,-4,-5\] | \[-1,-2,-3,-4,-5\] | Match |
| reverse\_array.cpp | \[4,12,5,7,11\] | \[11,7,5,12,4\] | \[11,7,5,12,4\] | Match |

## **Explanation**

How do you pair the left and right indices, and where does your loop stop?

*   The loops start with left = 0 and right = ARRAY\_SIZE - 1. Each pass swaps numbers\[left\] and numbers \[right\], then moves left up by one and right down by one. The loop ends after left becomes greater than or equal to right as the parameter left \< right keeps the loop running.

Trace the first two swaps in the nine-element example.

| Left | Right | Swaped Numbers | Current State |
| --- | --- | --- | --- |
| left = 0 | right = 8 | 1 swaps with 11 | \[11,4,9,16,9,7,4,9,1\] |
| left = 1 | right = 7 | 4 swaps with 9 | \[11,9,9,16,9,7,4,4,1\] |

How is changing the array different from printing it backward?

*   It would be fine to print it backwards, but it would not work in this current program. The program changes the values stored in numbers and prints the array forward both times, so printing it backwards here would only result in the same answer twice.

How did you check odd length, even length, and a single-element array?

*   I first traced them by hand to see what my expected outcomes were. After compiling the program to test different values and ARRAY\_SIZES, odd lengths (example: 9) as expected swapped values 4 times with the center point being the 5th value. Even lengths (example: 4) swapped twice and stopped running the loop as expected as left became greater than right. The single-element array doesn't run the loop as the condition is false.