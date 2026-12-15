# Fundamentals_of_Programming - Final Lab: Read, Sort, and Write Records — Build, Test, and Explain with AI

# Course Section
## CIS-165-B030

## Initial Plans for Sorting Student Records Program

### sort_students.cpp
I plan to use three arrays to store the names, IDs, and GPAs from student.txt. I will use fstream to read the records and bubble sort with nested loops to arrange the names alphabetically. Whenever names switch positions, I will also switch their IDs and GPAs. Finally, I will write the sorted records to sorted_student.txt using setw to align the columns.

## Testing the Program

| Program and test | Values used | Expected results | Actual results | Match or correction |
|---|---|---|---|---|
| Assigned records | Original five assigned records | Alex, Brian, John, Maria, Zoe with correct IDs and GPAs | Alex, Brian, John, Maria, Zoe with correct IDs and GPAs | Match |
| Already sorted records | Original records in alphabetical order | Same order and pairings | Same order and pairings | Match |
| Reverse-ordered records | Original records in reverse order | Alex, Brian, John, Maria, Zoe with correct pairings | Alex, Brian, John, Maria, Zoe with correct pairings | Match |
| Five fictional records | Olivia, David, Emma, Lucas, Noah with different IDs and GPAs | David, Emma, Lucas, Noah, Olivia with correct pairings | David, Emma, Lucas, Noah, Olivia with correct pairings | Match |
| Missing student.txt | student.txt temporarily renamed | Error message and program stops | Error message and program stops | Match |
| Final assigned records | Original five records restored | Correct alphabetical order and aligned columns | Correct alphabetical order and aligned columns | Match |

## Explaining my code

### How do you read the three fields and keep each record together?
The program uses fstream to read the name, ID, and GPA into three separate arrays. Whenever a name moves during sorting, its ID and GPA move with it.

### What sorting algorithm did you use?
I used bubble sort, which compares neighboring names and switches them if they are not in alphabetical order. For example, John and Maria switch positions when they are compared.

### How do you handle sorted and reverse-ordered files?
The nested loops compare neighboring names and switch them when necessary. Already sorted names stay in the same order, while reverse-ordered names are rearranged alphabetically.

### How do fstream, setw, working directories, and file checks affect the program?
fstream reads student.txt and writes sorted_student.txt. I used setw with column widths of 15 for names and 8 for IDs and GPAs. Both files must be in the working directory. File-open checks display an error if either file cannot be opened.

## Compiling & Running the Program

### sort_students.cpp

#### to compile
g++ -std=c++17 -Wall -Wextra sort_students.cpp -o sort_students

#### to run
./sort_students

# I restored the originally assigned five records in student.txt before my final upload and reran the program. The final sorted_student.txt contains the correct records and aligned columns.
