# Q8. Check Divisibility  
**Scenario:** A retail store offers discounts to customers whose purchase amount is divisible by both 5 and 11.

**Problem Description:**
Write a C program to check if a number is divisible by both 5 and 11 using if-else.

**Input Format:** Purchase amount (integer)

**Output Format:** "Eligible for Discount" or "Not Eligible for Discount"

**Sample Input/Output:**
- Input: 55
- Output: Eligible for Discount

**Test Cases:**
- Input: 55 → Output: Eligible for Discount (55 % 5 == 0 && 55 % 11 == 0)
- Input: 110 → Output: Eligible for Discount
- Input: 25 → Output: Not Eligible for Discount (divisible by 5 but not 11)
- Input: 33 → Output: Not Eligible for Discount (divisible by 11 but not 5)
- Input: 23 → Output: Not Eligible for Discount
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input amount]
    B --> C{amount % 5 == 0?}
    C -->|Yes| D{amount % 11 == 0?}
    C -->|No| E[Print Not Eligible for Discount]
    D -->|Yes| F[Print Eligible for Discount]
    D -->|No| G[Print Not Eligible for Discount]
    E --> B
    F --> B
    G --> B
```

---

## 2️⃣ Algorithm
```c
1. Start the program.  
2. Display scenario description.  
3. Repeat infinitely:  
   1. Input the purchase amount.  
   2. Check if amount is divisible by 5.  
      - If no, print "Not Eligible for Discount".  
   3. Else check if amount is also divisible by 11.  
      - If yes, print "Eligible for Discount".  
      - If no, print "Not Eligible for Discount".  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT amount
        IF amount MOD 5 == 0 AND amount MOD 11 == 0 THEN
            PRINT Eligible for Discount
        ELSE
            PRINT Not Eligible for Discount
        ENDIF
    ENDLOOP
END

```

---

