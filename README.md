**

# Final Lab Read Sort and Write Records

## Initial plan

Read five practice records from student.txt using fstream. Store names, IDs, and GPAs in three parallel arrays. Check that the file opens and that each record supplies all three fields. Use bubble sort to compare neighboring names and swap all three fields whenever a pair is out of alphabetical order. Write the sorted records to sorted_student.txt with aligned columns using setw. Check the output file before writing. Test the assigned, sorted, reverse-ordered, and changed fictional records, plus missing input and output errors. Finally, restore the assigned input and run the final source again.
## Program design

The program uses three parallel arrays of length SIZE = 5: names stores strings, ids stores integers, and gpas stores doubles. Matching indices describe one complete record. Bubble sort compares adjacent names and swaps the name, ID, and GPA together. It uses no library sort and no hard-coded sorted result.


Input assumptions: exactly five complete records, single-word names, integer IDs, and numeric GPAs. The five supplied practice records are restored in student.txt. Extra records are outside this program's five-record scope. Name comparisons use C++ string ordering, which is case-sensitive; all supplied test names use an initial capital letter.

## Compile and run


Open a terminal in this folder, which contains student.txt, and run:

  

```sh

g++ -std=c++17 -Wall -Wextra sort_students.cpp -o sort_students

./sort_students

```

  

On success, the terminal displays:

  

```text

Sorted five records into sorted_student.txt.

```

  

Open sorted_student.txt in a text editor to view the records. In OnlineGDB, select C++17, put sort_students.cpp in the main source editor, add student.txt through the additional-file feature, and run. The tests recorded here used the local terminal compiler, not OnlineGDB.


## Output formatting

Columns are left-aligned with minimum widths of 12 characters for the name, 10 for the ID, and 8 for the GPA. setw applies to the next field only, so it is repeated for each field on every row. The name starts at character 1, the ID at character 13, and the GPA at character 23 for these records. Widths are minimums; a longer value expands its field. Use a monospaced font to see the column alignment.

setprecision(15) keeps up to 15 significant digits without forcing a fixed number of decimal places. Thus 4.0 may display as 4 with the same numeric value, and 3.85 remains 3.85. No GPA is rounded to one decimal place. The optional average GPA extension is not included.
## Test method and final verification

Each expected full record sequence was specified before execution. AI was used to check exit codes and console messages. Fixed test inputs below include every changed name, ID, and GPA. Error tests ran in isolated folders to avoid confusing an old output file with a newly generated result.

The initial compilation, final compilation, and final verification used g++ -std=c++17 -Wall -Wextra. All exited 0 without diagnostics. The local g++ command uses Apple clang 21.0.0. All 11 tests passed.

## Test records

### Test 1 Assigned five records

Input student.txt:

```text

Alex 1023 3.8

Maria 1044 3.2

John 1001 3.9

Zoe 1066 2.7

Brian 1033 3.6

```

Expected sorted_student.txt:

```text

Alex        1023      3.8     

Brian       1033      3.6     

John        1001      3.9     

Maria       1044      3.2     

Zoe         1066      2.7     

```

Actual sorted_student.txt:

```text

Alex        1023      3.8     

Brian       1033      3.6     

John        1001      3.9     

Maria       1044      3.2     

Zoe         1066      2.7     

```

Actual terminal output:

```text

Sorted five records into sorted_student.txt.

```

Actual exit code: 0. Comparison: PASS.

### Test 2 Assigned records already sorted

Input student.txt:

```text

Alex 1023 3.8

Brian 1033 3.6

John 1001 3.9

Maria 1044 3.2

Zoe 1066 2.7

```


Expected sorted_student.txt:


```text

Alex        1023      3.8     

Brian       1033      3.6     

John        1001      3.9     

Maria       1044      3.2     

Zoe         1066      2.7     

```


Actual sorted_student.txt:


```text

Alex        1023      3.8     

Brian       1033      3.6     

John        1001      3.9     

Maria       1044      3.2     

Zoe         1066      2.7     

```


Actual terminal output:

```text

Sorted five records into sorted_student.txt.

```


Actual exit code: 0. Comparison: PASS.

### Test 3 Assigned records in reverse order


Input student.txt:


```text

Zoe 1066 2.7

Maria 1044 3.2

John 1001 3.9

Brian 1033 3.6

Alex 1023 3.8

```


Expected sorted_student.txt:


```text

Alex        1023      3.8     

Brian       1033      3.6     

John        1001      3.9     

Maria       1044      3.2     

Zoe         1066      2.7     

```


Actual sorted_student.txt:


```text

Alex        1023      3.8     

Brian       1033      3.6     

John        1001      3.9     

Maria       1044      3.2     

Zoe         1066      2.7     

```


Actual terminal output:

```text

Sorted five records into sorted_student.txt.

```


Actual exit code: 0. Comparison: PASS.

### Test 4 Five different fictional records

Input student.txt:

```text

Nora 2005 3.1

Eli 2002 2.8

Theo 2004 3.7

Ava 2001 4.0

Liam 2003 3.4

```


Expected sorted_student.txt:


```text

Ava         2001      4       

Eli         2002      2.8     

Liam        2003      3.4     

Nora        2005      3.1     

Theo        2004      3.7     

```


Actual sorted_student.txt:

```text

Ava         2001      4       

Eli         2002      2.8     

Liam        2003      3.4     

Nora        2005      3.1     

Theo        2004      3.7     

```


Actual terminal output:


```text

Sorted five records into sorted_student.txt.

```


Actual exit code: 0. Comparison: PASS.

### Test 5 Repeated names retain their original ID and GPA pairings


Input student.txt:
  
```text

Sam 3001 3.2

Amy 3002 3.8

Sam 3003 2.9

Zed 3004 3.1

Bob 3005 3.6

```


Expected sorted_student.txt:


```text

Amy         3002      3.8     

Bob         3005      3.6     

Sam         3001      3.2     

Sam         3003      2.9     

Zed         3004      3.1     

```

Actual sorted_student.txt:


```text

Amy         3002      3.8     

Bob         3005      3.6     

Sam         3001      3.2     

Sam         3003      2.9     

Zed         3004      3.1     

```


Actual terminal output:
  

```text

Sorted five records into sorted_student.txt.

```
  

Actual exit code: 0. Comparison: PASS.

### Test 6 GPAs with additional decimal places

Input student.txt:
  

```text

Nora 4005 3.85

Eli 4002 2.75

Theo 4004 3.625

Ava 4001 4.0

Liam 4003 3.125

```

Expected sorted_student.txt:
  

```text

Ava         4001      4       

Eli         4002      2.75    

Liam        4003      3.125   

Nora        4005      3.85    

Theo        4004      3.625   

```

  Actual sorted_student.txt:

```text

Ava         4001      4       

Eli         4002      2.75    

Liam        4003      3.125   

Nora        4005      3.85    

Theo        4004      3.625   

```

  Actual terminal output:

```text

Sorted five records into sorted_student.txt.

```

  Actual exit code: 0. Comparison: PASS.

### Test 7 Missing student.txt

Starting setup: student.txt is absent.

Expected result: exit code 1, no success message, no newly generated output file, and this error:
  
```text

Error: could not open student.txt for reading.

```

Actual error:

```text

Error: could not open student.txt for reading.

```

Actual output file: none. Actual success message: none.

Actual exit code: 1. Comparison: PASS.

### Test 8 Empty input file

Starting setup: student.txt exists but is empty.

Expected result: exit code 1, no success message, no newly generated output file, and this error:


```text

Error: student.txt must contain five complete records.

```
  
Actual error:

```text

Error: student.txt must contain five complete records.

```

Actual output file: none. Actual success message: none.

Actual exit code: 1. Comparison: PASS.

### Test 9 Incomplete fifth record

Input student.txt:

```text

Alex 1023 3.8

Maria 1044 3.2

John 1001 3.9

Zoe 1066 2.7

Brian 1033

```

Expected result: exit code 1, no success message, no newly generated output file, and this error:

```text

Error: student.txt must contain five complete records.

```

Actual error:

```text

Error: student.txt must contain five complete records.

```

Actual output file: none. Actual success message: none.

Actual exit code: 1. Comparison: PASS.

### Test 10 Output path is a directory

Input student.txt:

```text

Alex 1023 3.8

Maria 1044 3.2

John 1001 3.9

Zoe 1066 2.7

Brian 1033 3.6

```

Additional setup: a directory named sorted_student.txt prevents opening that path as an output file.

Expected result: exit code 1, no success message, no newly generated output file, and this error:

```text

Error: could not open sorted_student.txt for writing.

```

Actual error:

```text

Error: could not open sorted_student.txt for writing.

```

Actual output file: none. Actual success message: none.

Actual exit code: 1. Comparison: PASS.
### Test 11 Final run with assigned input restored

Input student.txt:

```text

Alex 1023 3.8

Maria 1044 3.2

John 1001 3.9

Zoe 1066 2.7

Brian 1033 3.6

```

Expected sorted_student.txt:

```text

Alex        1023      3.8     

Brian       1033      3.6     

John        1001      3.9     

Maria       1044      3.2     

Zoe         1066      2.7     

```

Actual sorted_student.txt:

```text

Alex        1023      3.8     

Brian       1033      3.6     

John        1001      3.9     

Maria       1044      3.2     

Zoe         1066      2.7     

```

Actual terminal output:

```text

Sorted five records into sorted_student.txt.

```

Actual exit code: 0. Comparison: PASS.
## Explanation answers

### Reading and keeping records together

The extraction expression input >> names[index] >> ids[index] >> gpas[index] reads three whitespace-separated fields. The same index connects all three arrays. If extraction fails, the program reports an incomplete or invalid record and stops. During sorting, every name swap includes the matching ID and GPA swap, so each original record stays together.

### Sorting algorithm and first pass

The algorithm is bubble sort. Each pass compares adjacent names; the alphabetically larger name moves one position right when a pair is out of order. With the assigned records, the first pass works as follows:

1. Compare Alex and Maria: no swap.

2. Compare Maria and John: swap all fields. The order becomes Alex, John, Maria, Zoe, Brian.

3. Compare Maria and Zoe: no swap.

4. Compare Zoe and Brian: swap all fields. The order becomes Alex, John, Maria, Brian, Zoe.

After this pass, Zoe is in its final position with ID 1066 and GPA 2.7. John still has ID 1001 and GPA 3.9, while Brian still has ID 1033 and GPA 3.6. Later passes move Brian left until the complete sequence is Alex, Brian, John, Maria, Zoe.

### Loop bounds and different starting orders

There are SIZE - 1 passes. comparison_limit is SIZE - 1 - pass, because the last element of each completed pass is already in its final position. The inner loop uses index < comparison_limit; next = index + 1 never goes past index SIZE - 1. An already sorted file makes no swaps. A reverse-ordered file makes many swaps, but the same loops still compare every needed pair. Equal names are not swapped because the condition is >, preserving their original relative order. The recorded sorted, reverse, and duplicate-name cases checked these behaviors.

### Files streams widths and errors

fstream opens student.txt for input and sorted_student.txt for output. These relative filenames resolve from the program's working directory, so running the executable from another folder requires student.txt in that folder. The program checks is_open on both streams. A missing input or unavailable output path produces a clear error and exit code 1, with no success message. A failed read also stops processing. After writing, the program checks the output stream again so a write or close error is not reported as success. setw aligns the fields; it does not perform sorting. The arrays and loops perform the sorting.

**