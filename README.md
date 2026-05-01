# ⭐ Star Pattern Name Printer (C Program)

## 📌 Description

This project is a **C program** that prints any name or word using **star (`*`) patterns**. Each character (A–Z) is displayed in a stylized pattern format using nested loops.

The program allows users to repeatedly enter names and prints them in a visually structured star pattern.

---

## 🚀 Features

* 🔤 Supports **A–Z alphabets**
* 🔁 Allows **multiple inputs** without restarting
* 🔠 Automatically converts input to **uppercase**
* ❌ Exit anytime by typing **"Quit"**
* 📏 Handles spacing and alignment for readability

---

## 🧠 Concepts Used

* Nested loops
* Switch-case statements
* String handling (`string.h`)
* Character functions (`ctype.h`)
* Pattern printing logic

---

## 💻 How It Works

1. User enters a name or word.
2. Program converts it to uppercase.
3. Each character is matched using a `switch` statement.
4. Corresponding star pattern is printed line-by-line.

---

## ▶️ How to Run

### Step 1: Compile the program

```
gcc star_name.c -o star_name
```

### Step 2: Run the program

```
./star_name
```

---

## 📂 Example Output

Input:

```
PIYUSH
```

Output (sample representation):


  * *      *****   *     *   *     *      * *      *     *    
*     *      *      *   *    *     *    *     *    *     *    
*     *      *       * *     *     *    *          *     *    
* * *        *        *      *     *      * *      * * * *    
*            *        *      *     *          *    *     *    
*            *        *      *     *    *     *    *     *    
*          *****      *        * *        * *      *     *    


## ⚠️ Instructions

* Maximum recommended length: **14 characters**
* For longer names, split into parts
* Use **full-screen terminal** for best output
* Enter `Quit` to exit the program

---

## 🛠️ Customization

* Add support for numbers or symbols
* Modify pattern size (currently 7 rows)
* Improve spacing and font style

---

## 📖 Learning Purpose

This project helps in:

* Understanding **pattern-based problems**
* Improving **logic building**
* Practicing **C programming fundamentals**

---

## 👨‍💻 Author

**Piyush Panwar**

---

✨ Feel free to fork, modify, and enhance this project!
