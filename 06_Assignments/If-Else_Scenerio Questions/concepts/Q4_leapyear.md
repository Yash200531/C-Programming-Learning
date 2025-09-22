# Q4. Leap Year Checker  
**Scenario:** A software application needs to validate whether a given year is a leap year for calendar calculations.

**Problem Description:**
Write a C program to check if a year is a leap year using if-else. A leap year is divisible by 4, but not by 100 unless it's also divisible by 400.

**Input Format:** A year (integer)

**Output Format:** "Leap Year" or "Not Leap Year"

**Sample Input/Output:**
- Input: 2024
- Output: Leap Year

**Test Cases:**
- Input: 2000 → Output: Leap Year (divisible by 400)
- Input: 1900 → Output: Not Leap Year (divisible by 100 but not 400)
- Input: 2004 → Output: Leap Year (divisible by 4)
- Input: 2023 → Output: Not Leap Year
- Input: 2024 → Output: Leap Year
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input year]
    B --> C{year % 400 == 0?}
    C -->|Yes| D[Print Leap Year]
    C -->|No| E{year % 100 == 0?}
    E -->|Yes| F[Print Not Leap Year]
    E -->|No| G{year % 4 == 0?}
    G -->|Yes| H[Print Leap Year]
    G -->|No| I[Print Not Leap Year]
    D --> B
    F --> B
    H --> B
    I --> B
```

---

## 2️⃣ Algorithm
```c
1. Start the program.  
2. Display scenario description.  
3. Repeat infinitely:  
   1. Input the year.  
   2. Check if year is divisible by 400.  
      - If yes, print "Leap Year".  
   3. Else check if year is divisible by 100.  
      - If yes, print "Not Leap Year".  
   4. Else check if year is divisible by 4.  
      - If yes, print "Leap Year".  
   5. Else print "Not Leap Year".  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT year
        IF year MOD 400 == 0 THEN
            PRINT Leap Year
        ELSE IF year MOD 100 == 0 THEN
            PRINT Not Leap Year
        ELSE IF year MOD 4 == 0 THEN
            PRINT Leap Year
        ELSE
            PRINT Not Leap Year
        ENDIF
    ENDLOOP
END

```

---

## Actual Code

![alt text](Q4_leapyear.png)