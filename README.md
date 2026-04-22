# 💳 Luhn Algorithm Card Validator (C++)

This project implements the **Luhn Algorithm** in C++ to validate credit/debit card numbers.

---

## 📌 What is the Luhn Algorithm?

The Luhn Algorithm is a simple checksum formula used to validate identification numbers such as:

* Credit/Debit card numbers
* IMEI numbers

It helps detect common input errors like:

* Single-digit mistakes
* Adjacent digit swaps

---

## ⚙️ How It Works

1. Start from the **rightmost digit**
2. Double every **second digit**
3. If the result is greater than 9, subtract 9
4. Add all the digits
5. If the total is divisible by 10 → ✅ Valid

---

## 🧪 Example

Input:

```
4539148803436467
```

Output:

```
Valid card number
```

---

## 🖥️ Implementation (C++)

```cpp
#include<bits/stdc++.h>
using namespace std;

#define co cout <<
#define ci cin >>

void sol()
{
    co "Enter the card number (16 digit): ";
    string s; ci s;

    if(s.size() != 16)
    {
        co "Enter a valid 16-digit card number\n";
        return;
    }

    int sum = 0;
    bool alternate = false;

    for(int i = s.size() - 1; i >= 0; i--)
    {
        int num = s[i] - '0';

        if(alternate)
        {
            num *= 2;
            if(num > 9)
                num -= 9;
        }

        sum += num;
        alternate = !alternate;
    }

    if(sum % 10 == 0)
        co "Valid card number\n";
    else
        co "Invalid card number\n";
}

int main()
{
    sol();
    return 0;
}
```

---

## 🚀 How to Run

### 1. Compile

```
g++ luhn.cpp -o luhn
```

### 2. Run

```
./luhn
```

---

## 📁 Project Structure

```
luhn-validator/
 ├── luhn.cpp
 └── README.md
```

---

## ⚠️ Disclaimer

This program only checks if a card number is **structurally valid** using the Luhn algorithm.
It does **not verify whether the card actually exists or is active**.

---

## 🙌 Author

* Souparno Sarkar

---

## ⭐ Future Improvements

* Detect card type (Visa, Mastercard, etc.)
* Support variable-length card numbers
* Add GUI or web interface

---
