# Fundamentals_of_Programming - Final Lab: Read, Sort, and Write Records — Build, Test, and Explain with AI

# Course Section
## CIS-165-B030

## Initial Plans for Sorting Student Records Program

### sort_students.cpp
I plan to make three separate arrays to store the names, IDs, and GPAs of the five students from the student.txt file. I will then use fstream to read all three fields from the file and store them in their corresponding arrays. I will use a bubble sort algorithm with nested loops to arrange the names in ascending alphabetical order. Whenever two names switch positions, I will also switch their corresponding IDs and GPAs to keep each record together. Finally, I will use fstream to write all the sorted records into a new file called sorted_student.txt and use setw to align the columns.

## Testing the Program

| Program and test | Values used | Expected results | Actual results | Match or correction |
|---|---|---|---|---|
| Assigned five records | Alex 1023 3.8; Maria 1044 3.2; John 1001 3.9; Zoe 1066 2.7; Brian 1033 3.6 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Match |
| Already sorted records | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Same five records in the same order | Same five records in the same order | Match |
| Reverse name order | Zoe 1066 2.7; Maria 1044 3.2; John 1001 3.9; Brian 1033 3.6; Alex 1023 3.8 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Match |
| Five fictional records | Olivia 2001 3.5; David 2002 3.8; Emma 2003 3.2; Lucas 2004 3.9; Noah 2005 3.6 | David 2002 3.8; Emma 2003 3.2; Lucas 2004 3.9; Noah 2005 3.6; Olivia 2001 3.5 | David 2002 3.8; Emma 2003 3.2; Lucas 2004 3.9; Noah 2005 3.6; Olivia 2001 3.5 | Match |
| Missing student.txt | Temporarily renamed student.txt | Display an error message and stop the program | Error message displayed and program stopped | Match |
| Final assigned records | Original five assigned records restored | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 | Match |

## Explaining my code

### How do you read the three fields, and how do you keep each record together during sorting?
The program uses fstream to read the name, ID, and GPA from student.txt. I store each field in three separate arrays called names, ids, and gpas. When a name changes position during sorting, I also switch its corresponding ID and GPA so that all three fields stay together.

### Name the sorting algorithm you used and trace one pass or insertion with the assigned records.
I used the bubble sort algorithm to arrange the student names in ascending alphabetical order. During the first pass, the program compares neighboring names and switches them if they are in the wrong order. For example, Maria and John are compared, and since John comes before Maria alphabetically, their positions are switched. Their IDs and GPAs are also switched with them.

### How do you ensure an already sorted file and a reverse-ordered file both work?
The program uses nested loops to compare the names and switch them whenever they are not in alphabetical order. If the records are already sorted, no switches are needed. If the records are in reverse alphabetical order, the program continues comparing and switching names until all records are in ascending alphabetical order.

### How do fstream, setw, your working directory, and the file-open checks affect the result?
The program uses fstream to read the records from student.txt and write the sorted records into sorted_student.txt. I used setw to align the name, ID, and GPA columns. Both files need to be in the working directory so the program can find and access them. I also added file-open checks to display an error message if either file cannot be opened.

## Compiling & Running the Program

### sort_students.cpp

#### to compile
g++ -std=c++17 -Wall -Wextra sort_students.cpp -o sort_students

#### to run
./sort_students

# I restored the originally assigned five records in student.txt before my final upload, and ran the program again. The generated sorted_student.txt contained all five records in the correct alphabetical order with their original IDs and GPAs.
