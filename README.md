# cis165-final-lab
Name: Kamryn Davis

Course section: CIS-165-W099
# Step-by-Step Process
  	reverse_array.cpp 
    (1)Reads all three fields for each record: name, ID, and GPA     
  	(2) Store the records in arrays and process them with loops 
  	(3) Write records in student.txt and have it in the working directory 
    (4) Write the sorted record in a new file named sorted_student.txt using stream 
    (5) Use iomanip and setw to align columns!
	
# Test Table 
Restored it back to its original values, even though the test table also records other values. Ran it again after restoring it to its assigned values. 


| Value Used | Expected Results | Actual Output | Match or Fix |
| --- | --- | --- |  --- |
| [1,4,9,16,9,7,4,9,11] | [11,9,4,7,9,16,9,4,1] | [11,9,4,7,9,16,9,4,1] |Match |
 | [1,2,3,4] with temporary SIZE 4 | [4,3,2,1]; checks even length. | [4,3,2,1]; checks even length.  | Match |
|[5] with temporary SIZE 1 | [5]; no swaps needed. | [5]; no swaps needed. | Match |
 | [3,-2,3,0,-5]| [-5,0,3,-2,3] | [-5,0,3,-2,3] | Match |
 |[9,20,11,19,18,2,7,7,7,17] | [17,7,7,2,18,19,11,20,9] | [17,7,7,2,18,19,11,20,9] | Match |

# How To Run The Program 
	1.Copy the code from the file 
  	2.Go to	[OnlineGDB](https://www.onlinegdb.com/) and paste the code 
    3.Upload student.txt as well
	3.Make sure the language is C++17 and click "Run" 

# Explanation 
**How do you read the three fields, and how do you keep each record together during sorting?**
To read the three fields and keep each record together during sorting, I used three arrays. In the code I used inputFile >> names[i] >> ids[i] >> gpa[i]. The i I used for names, ids, and gpa is one student in all three. It sorts through all three at the same time. 

**Name the sorting algorithm you used and trace one pass or insertion with the assigned records.**
The sorting algorithm I used was insertion. An example of this with assigned records is Alex, Maria, John, Zoe, and Brian. 
-Maria is already after Alex, so nothing happens
-For John, Maria is bigger, so Maria slides right. John goes in between.
-Zoe is already after Maria, so nothing moves.- Brian goes after Alex
  
**How do you ensure an already sorted file and a reverse-ordered file both work?**
To ensure an already sorted file and a reverse-ordered file both work, the loop only slides a name when it is bigger.
When it is already sorted it means mother is bigger, so nothing moves and the order stays the same. For reverse, everything before it is always bigger, so it moves. 

**How do fstream, setw, your working directory, and the file-open checks affect the result? If you attempt the optional average, show its calculation.**
-fstream: ifstream reads student.txt and ofstream writes sorted_student.txt.
-Working directory: the program looks for student.txt to run it. If the file is somewhere else or not there, the program can't find it and will not run successfully. 
-File-open checks: if a file won't open, the program prints an error and stops. 
-setw: sets each column's width so the output lines up. 
-Optional average: It add up the GPAs, then divide by the number of students. For example, 3.8 + 3.2 + 3.9 + 2.7 + 3.6 = 17.2, and 17.2 / 5 = 3.44. The answer is then saved in the variable gpaAverage before it is printed.
