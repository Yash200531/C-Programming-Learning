# Q10. ATM Withdrawal Validation  
**Scenario:** An ATM system needs to validate withdrawal transactions based on account balance and withdrawal limits.

**Problem Description:**
Write a C program to validate ATM withdrawal using if-else. Check if withdrawal amount is valid based on balance and daily limit.

**Input Format:** Withdrawal amount, Account balance

**Output Format:** "Transaction Successful" or "Transaction Failed"

**Validation Rules:**
- Withdrawal amount must be positive
- Withdrawal amount must not exceed account balance
- Withdrawal amount must not exceed daily limit (₹10,000)

**Sample Input/Output:**
- Input: Withdrawal=5000, Balance=8000
- Output: Transaction Successful

**Test Cases:**
- Input: Amount=5000, Balance=8000 → Output: Transaction Successful
- Input: Amount=15000, Balance=20000 → Output: Transaction Failed (exceeds daily limit)
- Input: Amount=5000, Balance=3000 → Output: Transaction Failed (insufficient balance)
- Input: Amount=-500, Balance=5000 → Output: Transaction Failed (invalid amount)
- Input: Amount=2000, Balance=2000 → Output: Transaction Successful
 

---

## 🔄 Flowchart
```mermaid
flowchart TD
    A[Start] --> B[Input amount, balance]
    B --> C{amount > 0?}
    C -->|No| D[Print Transaction Failed - Invalid Amount]
    C -->|Yes| E{amount <= balance?}
    E -->|No| F[Print Transaction Failed - Insufficient Balance]
    E -->|Yes| G{amount <= 10000?}
    G -->|No| H[Print Transaction Failed - Exceeds Daily Limit]
    G -->|Yes| I[Print Transaction Successful]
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
   1. Input withdrawal amount and account balance.  
   2. Check if amount is positive.  
      - If no, print "Transaction Failed - Invalid Amount".  
   3. Else check if amount <= balance.  
      - If no, print "Transaction Failed - Insufficient Balance".  
   4. Else check if amount <= 10000.  
      - If no, print "Transaction Failed - Exceeds Daily Limit".  
   5. Else print "Transaction Successful".  
4. Go back to step 3 (loop).  
```

---

## 📝 Pseudocode
```
BEGIN
    PRINT scenario description
    LOOP forever
        INPUT amount, balance
        IF amount <= 0 THEN
            PRINT Transaction Failed - Invalid Amount
        ELSE IF amount > balance THEN
            PRINT Transaction Failed - Insufficient Balance
        ELSE IF amount > 10000 THEN
            PRINT Transaction Failed - Exceeds Daily Limit
        ELSE
            PRINT Transaction Successful
        ENDIF
    ENDLOOP
END

```

---

