# Q6. Eligible to Vote  
**Scenario:** A government system needs to check voting eligibility based on age requirements.

**Problem Description:**
Write a C program to check if a person is eligible to vote using if-else. The minimum voting age is 18 years.

**Input Format:** Age (integer)

**Output Format:** "Eligible to Vote" or "Not Eligible to Vote"

**Sample Input/Output:**
- Input: 20
- Output: Eligible to Vote

**Test Cases:**
- Input: 18 → Output: Eligible to Vote
- Input: 25 → Output: Eligible to Vote
- Input: 17 → Output: Not Eligible to Vote
- Input: 16 → Output: Not Eligible to Vote
- Input: 65 → Output: Eligible to Vote
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input age]
    B --> C{age >= 18?}
    C -->|Yes| D[Print Eligible to Vote]
    C -->|No| E[Print Not Eligible to Vote]
    D --> B
    E --> B
```

---

## 2️⃣ Algorithm
```c
1. Start the program.  
2. Display scenario description.  
3. Repeat infinitely:  
   1. Input the person's age.  
   2. Check if age is greater than or equal to 18.  
      - If yes, print "Eligible to Vote".  
      - If no, print "Not Eligible to Vote".  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT age
        IF age >= 18 THEN
            PRINT Eligible to Vote
        ELSE
            PRINT Not Eligible to Vote
        ENDIF
    ENDLOOP
END

```

---
