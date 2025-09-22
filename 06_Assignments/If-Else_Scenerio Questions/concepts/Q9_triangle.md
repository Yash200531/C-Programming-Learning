# Q9. Triangle Type Checker  
**Scenario:** A construction company needs to validate triangle types based on the lengths of three sides.

**Problem Description:**
Write a C program to determine the type of triangle (Equilateral, Isosceles, or Scalene) using if-else.

**Input Format:** Three sides of triangle (integers)

**Output Format:** "Equilateral", "Isosceles", or "Scalene"

**Triangle Types:**
- Equilateral: All three sides are equal
- Isosceles: Two sides are equal
- Scalene: All three sides are different

**Sample Input/Output:**
- Input: 5, 5, 5
- Output: Equilateral

**Test Cases:**
- Input: 5, 5, 5 → Output: Equilateral
- Input: 5, 5, 8 → Output: Isosceles
- Input: 3, 4, 5 → Output: Scalene
- Input: 10, 7, 10 → Output: Isosceles
- Input: 6, 8, 10 → Output: Scalene
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input side1, side2, side3]
    B --> C{side1 == side2 == side3?}
    C -->|Yes| D[Print Equilateral]
    C -->|No| E{side1 == side2 OR side2 == side3 OR side1 == side3?}
    E -->|Yes| F[Print Isosceles]
    E -->|No| G[Print Scalene]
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
   1. Input three sides of the triangle.  
   2. Check if all three sides are equal.  
      - If yes, print "Equilateral".  
   3. Else check if any two sides are equal.  
      - If yes, print "Isosceles".  
   4. Else print "Scalene".  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT side1, side2, side3
        IF side1 == side2 AND side2 == side3 THEN
            PRINT Equilateral
        ELSE IF side1 == side2 OR side2 == side3 OR side1 == side3 THEN
            PRINT Isosceles
        ELSE
            PRINT Scalene
        ENDIF
    ENDLOOP
END

```

---

