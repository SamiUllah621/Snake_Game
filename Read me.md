# 🐍 Snake Game (C++)

A simple console-based Snake Game built in **C++**.  
The player controls the snake to eat fruits (`*`) while avoiding walls and its own body.  
The game tracks the **score**, **lives**, and maintains the **highest score** across plays.  

---

## 🎮 Features
- ✅ Random fruit spawning  
- ✅ Growing snake body when fruit is eaten  
- ✅ Collision detection with walls & body  
- ✅ Multiple lives (3 lives per game)  
- ✅ Score & Highest Score tracking  
- ✅ Smooth movement with arrow keys  
- ✅ Console-based classic snake visuals  

---

## 🕹️ Controls
- **Arrow Up (↑)** → Move Up  
- **Arrow Down (↓)** → Move Down  
- **Arrow Left (←)** → Move Left  
- **Arrow Right (→)** → Move Right  

---

## 📊 Scoring
- Eating a fruit → `+10 points`  
- Hitting wall/body → Lose `1 life`  
- Game ends when lives = `0`  

---

## 🖥️ Requirements
- C++ Compiler (g++, MSVC, etc.)  
- Windows OS (for `<conio.h>` and `<windows.h>`)  

---

## ▶️ How to Run
1. Copy the source code into a file named `snake.cpp`.  
2. Open **Command Prompt / Terminal** and navigate to the file directory.  
3. Compile the program:  
   ```
   g++ snake.cpp -o snake.exe
   ```
## Run the game:
```
snake.exe
```
---

## 📸 Game Preview (Console Example)
```
!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
!                            !
!      $                     !
!                            !
!                *           !
!                            !
!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
Player: Sami
Score is 10
Lives: 3
Highest Score: 10 by Sami
```

## 🚀 Future Improvements

Add difficulty levels<br>
Add colorful console graphics<br>
Save high scores permanently in a file<br>
Multiplayer mode<br>
