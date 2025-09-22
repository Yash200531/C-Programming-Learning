# Q1. Even or Odd Number  
**Scenario:** A teacher wants to check whether a student’s roll number is even or odd.

**Problem Description:**
Write a C program to check if a number is even or odd using if-else.

**Input Format:** An integer number

**Output Format:** "Even" if divisible by 2, "Odd" otherwise

**Sample Input/Output:**
- Input: 7
- Output: Odd

**Test Cases:**
- Input: 10 → Output: Even
- Input: 13 → Output: Odd
- Input: 0 → Output: Even
- Input: 25 → Output: Odd
- Input: 88 → Output: Even
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input roll number]
    B --> C{roll % 2 == 0?}
    C -->|Yes| D[Print Even]
    C -->|No| E[Print Odd]
    D --> B
    E --> B
```

---

## 2️⃣ Algorithm
```c
1. Start the program.  
2. Display scenario description.  
3. Repeat infinitely:  
   1. Input the student’s roll number.  
   2. Check if the roll number modulo 2 equals 0.  
      - If yes, print “Even”.  
      - If no, print “Odd”.  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT roll
        IF roll MOD 2 == 0 THEN
            PRINT Even
        ELSE
            PRINT Odd
        ENDIF
    ENDLOOP
END

```

---









