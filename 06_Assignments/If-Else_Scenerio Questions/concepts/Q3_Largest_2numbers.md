# Q3. Largest of Two Numbers  
**Scenario:** A bank needs to compare customer balances to determine the larger account balance.

**Problem Description:**
Write a C program to find the largest of two numbers using if-else.

**Input Format:** Two integer numbers

**Output Format:** The larger number

**Sample Input/Output:**
- Input: 25, 18
- Output: 25

**Test Cases:**
- Input: 10, 20 → Output: 20
- Input: 50, 30 → Output: 50
- Input: 15, 15 → Output: 15
- Input: -5, -10 → Output: -5
- Input: 100, 99 → Output: 100
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input balance1, balance2]
    B --> C{balance1 > balance2?}
    C -->|Yes| D[Print balance1]
    C -->|No| E{balance1 < balance2?}
    E -->|Yes| F[Print balance2]
    E -->|No| G[Print Equal/balance1]
    D --> B
    F --> B
    G --> B
```

---

## 2️⃣ Algorithm
```c
1. Start the program.  
2. Display scenario description.  
3. Repeat infinitely:  
   1. Input two customer account balances.  
   2. Check if balance1 is greater than balance2.  
      - If yes, print balance1.  
   3. Else check if balance1 is less than balance2.  
      - If yes, print balance2.  
   4. Else print balance1 (they are equal).  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT balance1, balance2
        IF balance1 > balance2 THEN
            PRINT balance1
        ELSE IF balance1 < balance2 THEN
            PRINT balance2
        ELSE
            PRINT balance1 (Equal)
        ENDIF
    ENDLOOP
END

```

---



