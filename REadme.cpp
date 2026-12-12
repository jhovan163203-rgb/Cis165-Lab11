Read me 
Goal - Populate an integer array with random values using the course/textbook rand() approach and a loop. Display the array before and after reversing its elements.

Inputs / Starting Data:
ARRAY_SIZE = 9 
MIN_VALUE = 1 and MAX_VALUE = 50 
(numbers[ARRAY_SIZE] 

Variables 

numbers
rangeSpan
randomValue
i
midpoint
leftIndex
rightIndex
Temp




Test Case
Array Size
Starting Data
Expected Result
Actual Output
1.
9
[1, 4, 9, 16, 9, 7, 4, 9, 11]
[11, 9, 4, 7, 9, 16, 9, 4, 1]
Correct 
2.
4
[2, 1, 4, 3]
[3, 4, 1, 2]
Correct
3. 
1
[5]
[5] (0 swaps executed)
Correct
4. 
6
[10, 4, 0, 4, 2, 8]
[8, 2, 4, 0, 4, 10]
Correct
5. 
9
4, 20, 15, 20, 14, 39, 43, 10, 39
39, 10, 43, 39, 14, 20, 15, 20, 4
Correct


Explanation 

1- the left index starts at 0 and increments by 1 on each pass while it's matching the right index which is the opposite and it is calculated as ( Array size -1) - leftIndex. 
The loop runs while leftIndex < midpoint (where midpoint = ARRAY_SIZE / 2)

2- trace the first 2 swaps in the 9 element example 
 1,4,9,16,9,7,4,9,11 
Swap 1 = ( leftIndex = 0, rightIndex = 8): temp saves 1 (numbers[0]), numbers[0] is overwritten with 11 (numbers[8]), and numbers[8] receives 1 from memory. Array after swap 1= 11, 4, 9, 16, 9, 7, 4, 9, 1. 
Swap 2 = ( leftIndex = 1, rightIndex = 7): temp saves 4 (numbers[1]), numbers[1] is overwritten with 9 (numbers[7]), and numbers[7] receives 4 from memory. Array after swap 2 = 
11, 9, 9, 16, 9, 7, 4, 4, 1
3- Printing an array backward only reads the elements from Array_size -  down to 0 for disp, leaving the real values stored in each memory unchanged, Changing the array in place overwrites the values inside numbers[] so that the arrays stored data is permanently reversed for later. 

4- Odd length (ARRAY_SIZE = 9 = [1, 4, 9, 16, 9, 7, 4, 9, 11]): Integer division 9 / 2 sets midpoint = 4, swapping index pairs (0, 8), (1, 7), (2, 6), and (3, 5) while leaving the middle element at index 4 (9) untouched.

Even length (ARRAY_SIZE = 4 = [1, 2, 3, 4]): Integer division 4 / 2 sets midpoint = 2, swapping (0, 3) and (1, 2) so every element moves with no unswapped middle element.

Single-element (ARRAY_SIZE = 1=  [5] : Integer division 1 / 2 sets midpoint = 0, so leftIndex < midpoint (0 < 0) is immediately false, performing zero swaps and leaving 5 unchanged.

