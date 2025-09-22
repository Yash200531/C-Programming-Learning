# Q2. Positive, Negative, or Zero
**Scenario:** A weather system records temperature, and we need to classify it.

**Problem Description:**
Check whether the number entered is positive, negative, or zero.

**Input Format:**: An integer

**Output Format:** "Positive", "Negative", or "Zero"

**Sample Input/Output:**
- Input: -5
- Output: Negative


## Test Cases:
- Input: 9 → Output: Positive
- Input: -2 → Output: Negative
- Input: 0 → Output: Zero
- Input: 100 → Output: Positive
- Input: -99 → Output: Negative

---

## 🔄 Flowchart

```mermaid
flowchart TD
    A[Start] --> B[Input number]
    B --> C{number > 0?}
    C -->|Yes| D[Print Positive]
    C -->|No| E{number < 0?}
    E -->|Yes| F[Print Negative]
    E -->|No| G[Print Zero]
    D --> H[Stop]
    F --> H
    G --> H
```

---

## 📝 Pseudocode
```
BEGIN
    INPUT number
    IF number > 0 THEN
        PRINT Positive
    ELSE IF number < 0 THEN
        PRINT Negative
    ELSE
        PRINT Zero
    ENDIF
END
```
---

## 📋 Algorithm
```c
1.Start the program.  
2. Input a number from the user.  
3. Check if the number is greater than 0:  
   - Yes: Print "Positive".  
   - No: Move to the next step.  
4. Check if the number is less than 0:  
   - Yes: Print "Negative".  
   - No: Move to the next step.  
5. Else: Print "Zero".  
6. Stop the program.
```
---

## Actual Code





