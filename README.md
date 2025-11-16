# Guessing Games in C (Tebak-Tebakan)

A simple collection of console-based guessing games written in C. This version combines all mini-games into **one file: `Game_Tebaktebakan.c`**.

Games included:

* **Guess the Letter**
* **Guess the Number**
* **Guess the Operator**

---

## 🎮 Guess the Letter

Try to guess the randomly selected letter (a–z).

### How it works

* The program chooses a random letter.
* You enter your guess.
* The program tells you whether your guess is true or false with health left indicator

### Preview

![Guess Letters](https://github.com/user-attachments/assets/a4469749-8fb9-46b8-a3ea-8fd6944a50b5)
![Guess Letters Input](https://github.com/user-attachments/assets/d7903838-0508-4705-999f-c90a7a64f8a7)
![Guess Letters Result](https://github.com/user-attachments/assets/9a41ff6a-25e6-4056-8c9f-4cfcb1393f65)

---

## 🔢 Guess the Number

Guess a random number between ranges.

### How it works

* The program generates a number.
* You guess the number.
* The program indicates whether the guess is **too high** or **too low** until correct.

### Preview

![Guess Numbers](https://github.com/user-attachments/assets/3b931cb5-8b1a-463f-9abe-72eec3a0374c)
![Guess Numbers Input](https://github.com/user-attachments/assets/be7ca820-703a-465c-aec2-64c1d839263e)
![Guess Numbers Result](https://github.com/user-attachments/assets/64581436-0f7e-4049-8f37-0f97dabb7230)

---

## ➕➖✖️➗ Guess the Operator

Guess which operator completes the hidden arithmetic expression.

### How it works

* Program hides the operator.
* You guess one of: `+`, `-`, `*`, `/`.
* Program tells you whether your guess is correct.

### Preview

![Guess Operators](https://github.com/user-attachments/assets/a1fa0ad4-2582-4021-a566-9ad09bb2f348)
![Guess Operators Input](https://github.com/user-attachments/assets/46a37258-5568-49a8-b1de-8c9dae8af662)

---

## 📌 File Structure

```
project-folder/
├── Game_Tebaktebakan.c
└── README.md
```

---

## ▶️ Compile & Run

Compile using GCC:

```bash
gcc Game_Tebaktebakan.c -o Game_Tebaktebakan
```

Run the program:

```bash
./Game_Tebaktebakan
```

---
