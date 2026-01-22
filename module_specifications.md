Module Specifications

1. student module
   Name: Student Management
   Input: Student pointer
   Pre-condition: Valid pointer
   Logic: init → sum marks → calculate % → set grade & cgpa using if-else
   Output: Updated struct fields

2. file_io module
   Name: Data Loader
   Input: filename, array, count ptr
   Pre-condition: file exists
   Logic: read n → loop read record → validate marks → process → count valid
   Output: Filled array + count

3. report module
   Name: Result Printer
   Input: array, count
   Pre-condition: valid data
   Logic: print table → calculate avg/min/max → count grades
   Output: Console report