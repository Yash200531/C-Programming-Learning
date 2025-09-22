# Q5. Grade Calculator  
**Scenario:** A teacher needs to assign grades to students based on their marks.

**Problem Description:**
Write a C program to calculate grades based on marks using if-else statements.

**Input Format:** Student marks (integer)

**Output Format:** Grade (A/B/C/D/Fail)

**Grading Scale:**
- 90-100: Grade A
- 80-89: Grade B  
- 70-79: Grade C
- 60-69: Grade D
- Below 60: Fail

**Sample Input/Output:**
- Input: 85
- Output: Grade B

**Test Cases:**
- Input: 95 → Output: Grade A
- Input: 82 → Output: Grade B
- Input: 75 → Output: Grade C
- Input: 65 → Output: Grade D
- Input: 45 → Output: Fail
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input marks]
    B --> C{marks >= 90?}
    C -->|Yes| D[Print Grade A]
    C -->|No| E{marks >= 80?}
    E -->|Yes| F[Print Grade B]
    E -->|No| G{marks >= 70?}
    G -->|Yes| H[Print Grade C]
    G -->|No| I{marks >= 60?}
    I -->|Yes| J[Print Grade D]
    I -->|No| K[Print Fail]
    D --> B
    F --> B
    H --> B
    J --> B
    K --> B
```

---

## 2️⃣ Algorithm
```c
1. Start the program.  
2. Display scenario description.  
3. Repeat infinitely:  
   1. Input student marks.  
   2. Check if marks >= 90.  
      - If yes, print "Grade A".  
   3. Else check if marks >= 80.  
      - If yes, print "Grade B".  
   4. Else check if marks >= 70.  
      - If yes, print "Grade C".  
   5. Else check if marks >= 60.  
      - If yes, print "Grade D".  
   6. Else print "Fail".  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT marks
        IF marks >= 90 THEN
            PRINT Grade A
        ELSE IF marks >= 80 THEN
            PRINT Grade B
        ELSE IF marks >= 70 THEN
            PRINT Grade C
        ELSE IF marks >= 60 THEN
            PRINT Grade D
        ELSE
            PRINT Fail
        ENDIF
    ENDLOOP
END

```

---

