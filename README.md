# Fundamentals_of_Programming - Final Lab: Read, Sort, and Write Records — Build, Test, and Explain with AI

# Course Section
## CIS-165-B030

## Initial Plans for Sorting Student Records Program

### sort_students.cpp
I plan to use three arrays to store the names, IDs, and GPAs from student.txt. I will use fstream to read the records and bubble sort with nested loops to arrange the names alphabetically. Whenever names switch positions, I will also switch their IDs and GPAs. Finally, I will write the sorted records to sorted_student.txt using setw to align the columns.

## Testing the Program

| Program and test | Values used | Expected results | Actual results | Match or correction |
|---|---|---|---|---|
| Assigned five records | Alex 1023 3.8; Maria 1044 3.2; John 1001 3.9; Zoe 1066 2.7; Brian 1033 3.6 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Match |
| Already sorted records | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Same five records in the same order | Same five records in the same order | Match |
| Reverse-ordered records | Zoe 1066 2.7; Maria 1044 3.2; John 1001 3.9; Brian 1033 3.6; Alex 1023 3.8 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Match |
| Five fictional records | Olivia 2001 3.5; David 2002 3.8; Emma 2003 3.2; Lucas 2004 3.9; Noah 2005 3.6 | David 2002 3.8; Emma 2003 3.2; Lucas 2004 3.9; Noah 2005 3.6; Olivia 2001 3.5 | David 2002 3.8; Emma 2003 3.2; Lucas 2004 3.9; Noah 2005 3.6; Olivia 2001 3.5 | Match |
| Missing student.txt | student.txt temporarily renamed | Error message displayed and program stops | Error message displayed and program stops | Match |
| Final assigned records | Original five assigned records restored | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Match |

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

# I restored the originally assigned five records in student.txt before my final upload and ran the program again. The final sorted_student.txt contains the correct records and aligned columns.
