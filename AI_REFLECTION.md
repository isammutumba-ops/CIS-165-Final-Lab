# AI Reflection

  

I used AI to help draft the program, check for runtime and syntax errors as I developed it, explain the sorting logic, and prepare tests. It helped with reading the records from a file, storing them in arrays, and writing the sorted results. 


The solution uses bubble sort because comparing neighboring names makes the steps easy to follow. One important decision was to swap the ID and GPA whenever a name moves. Sorting only the names would mix up the records, even if the names looked correct.


One specific check used the five assigned records. The output order was Alex, Brian, John, Maria, and Zoe. Brian moved from the last position to the second position while keeping ID 1033 and GPA 3.6. This showed that the sorting kept his information together. The missing-file test also produced an error instead of reporting success.


The main lesson from this example is that matching positions in parallel arrays represent one complete record. My next practice goal is to trace each sorting pass on paper and predict the result before running the program.


**