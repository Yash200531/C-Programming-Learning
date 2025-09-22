# Q7. Electricity Bill Calculation  
**Scenario:** An electricity company needs to generate bills based on units consumed with different rate slabs.

**Problem Description:**
Write a C program to calculate electricity bill using if-else with different rate slabs.

**Input Format:** Units consumed (integer)

**Output Format:** Total bill amount

**Rate Structure:**
- 0-100 units: ₹2 per unit
- 101-200 units: ₹3 per unit  
- 201-300 units: ₹4 per unit
- Above 300 units: ₹5 per unit

**Sample Input/Output:**
- Input: 150 units
- Output: Bill = ₹350 (100×₹2 + 50×₹3)

**Test Cases:**
- Input: 50 → Output: ₹100
- Input: 150 → Output: ₹350
- Input: 250 → Output: ₹750
- Input: 350 → Output: ₹1250
- Input: 100 → Output: ₹200
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input units]
    B --> C{units <= 100?}
    C -->|Yes| D[bill = units × 2]
    C -->|No| E{units <= 200?}
    E -->|Yes| F[bill = 100×2 + (units-100)×3]
    E -->|No| G{units <= 300?}
    G -->|Yes| H[bill = 100×2 + 100×3 + (units-200)×4]
    G -->|No| I[bill = 100×2 + 100×3 + 100×4 + (units-300)×5]
    D --> J[Print bill]
    F --> J
    H --> J
    I --> J
    J --> B
```

---

## 2️⃣ Algorithm
```c
1. Start the program.  
2. Display scenario description.  
3. Repeat infinitely:  
   1. Input units consumed.  
   2. Check if units <= 100.  
      - If yes, bill = units × 2.  
   3. Else check if units <= 200.  
      - If yes, bill = 100×2 + (units-100)×3.  
   4. Else check if units <= 300.  
      - If yes, bill = 100×2 + 100×3 + (units-200)×4.  
   5. Else bill = 100×2 + 100×3 + 100×4 + (units-300)×5.  
   6. Print the total bill amount.  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT units
        IF units <= 100 THEN
            bill = units × 2
        ELSE IF units <= 200 THEN
            bill = 100×2 + (units-100)×3
        ELSE IF units <= 300 THEN
            bill = 100×2 + 100×3 + (units-200)×4
        ELSE
            bill = 100×2 + 100×3 + 100×4 + (units-300)×5
        ENDIF
        PRINT bill
    ENDLOOP
END

```

---

