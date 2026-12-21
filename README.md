## Student
Tomasz Przewoznik

## Tree
```
          9
        /   \
       7     4
      / \   / \
     5   2 6   3
```
- 9: Library 10
- 7: Cafeteria 11
- 4: Advising 40
- 5: Library 31
- 2: Computer Lab 24
- 6: Media Center 52
- 3: Tutoring 17

Start
```
3, 7, 4, 5, 2, 6
```
Swap 1
```
7, 3, 4, 5, 2, 6
```
Swap 2
```
7, 5, 4, 3, 2, 6
```
Swap 3
```
7, 5, 6, 3, 2, 4
```

## How to Compile
A C++23-compatible compiler is required.

To compile main:
```sh
g++ -std=c++23 main.cpp RoomDispatch.cpp -o dispatch
```
To compile the tests:
```sh
g++ -std=c++23 -Wall -Wextra -pedantic -I.  RoomDispatch.cpp tests/public_tests.cpp -o public_tests
```
```sh
g++ -std=c++23 -Wall -Wextra -pedantic -I.  RoomDispatch.cpp tests/student_tests.cpp -o student_tests
```

## How to Run
A C++23-compatible compiler is required.

To run main:
```sh
./dispatch
```
To run the tests:
```sh
./public_tests
```
```sh
./student_tests
```

To run the validator:
```sh
python validate.py
```
## Tests and Results
### Main
```
10 | Library | 9
11 | Cafeteria | 7
52 | Media Center | 6
```
The results of main.cpp are exactly as predicted.

### Public Tests
```
PASS empty
PASS one room, zero requests
PASS two rooms
PASS lecture example, stop after three
PASS lecture example, drain the heap
PASS ties by location and numeric ID
PASS left child only during repair
PASS already heap ordered, build only
PASS unsigned boundary values
9/9 checks passed
```

### Student Test
Checks to see if the program handles tied requests and names correctly. Below is the order input:
```
31 | Library | 5
10 | Library | 5
24 | Computer Lab | 5
```
After running:
```
24 | Computer Lab | 5
10 | Library | 5
31 | Library | 5
```
The heap was ordered correctly.

### Validator
The validator completed successfully with 9/9 checks passed.

## Questions
### Which room does the new root represent?
Cafeteria 11 with 7 requests.
### Explain what happened to the removed record and why it no longer appears in the vector.
Library 10 was saved for return before the root was replaced. The vector was then reduced by one using pop_back(), so the removed record is no longer part of the heap.
### Why can serving three rooms use fewer operations than sorting the whole directory?
Using a heap lets us remove the three highest-priority rooms in O(log n) time per removal while sorting the entire directory would take O(n log n) time.

## AI Use
ChatGPT was used to help create the student test code and writing the helper function siftDown().
