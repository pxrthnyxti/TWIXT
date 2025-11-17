# **TWIXT**

This is a working implementation of the popular board game **TWIXT**, built in C with a command-line interface.

The following is the **Phase 1 submission**, which includes the basic features listed below:

---

## **Features**

### **1. Player Name Input**
At the beginning of the game, the names of both players are entered.  
These names remain fixed for the entire session.

### **2. Coordinate Input**
Players input their moves in the format:

```
X Y
```

Where:  
- **X** → Row number (1–24)  
- **Y** → Column number (1–24)

### **3. Move Validation**
The game validates the coordinates entered by the player. It rejects invalid inputs and displays an appropriate message if:

- The coordinate is already occupied, or  
- The coordinate is out of bounds.

### **4. Board Display with Colors**
The board displays all inserted pegs using colored characters:  

- **R** (in **RED**) → Pegs belonging to the Red player  
- **W** (in **WHITE**) → Pegs belonging to the White player  

This keeps the look consistent with the original TWIXT board design.

---

## **Rules**

For the Phase 1 submission, the rules are minimal.  
To **exit the game**, simply enter:

```
0 0
```

---

## **Running the Program**

To compile and run the game using the Makefile:

```bash
make
./twixt
```

---
