# 🐍 Retro Snake Game

A classic Snake Game built using **C++ and Raylib**, bringing back the nostalgic arcade gaming experience with simple controls, smooth movement, food collection, and sound effects.

## 🎮 About the Project

Retro Snake Game is a 2D arcade game developed in C++ using the Raylib graphics library.

The player controls a snake that moves around a grid, collects food, and grows longer. The objective is to collect as much food as possible without hitting the walls or colliding with the snake's own body.

## ✨ Features

- **Classic Snake Gameplay:** Enjoy the traditional Snake game experience.
- **Keyboard Controls:** Control the snake using arrow keys.
- **Food Collection:** Collect randomly generated food to increase your score.
- **Snake Growth:** The snake grows longer whenever it eats food.
- **Collision Detection:** Detects collisions with walls and the snake's own body.
- **Score Tracking:** Displays the current score during gameplay.
- **Sound Effects:** Audio feedback when eating food and hitting an obstacle.
- **Retro Graphics:** Simple grid-based gameplay with a classic color scheme.
- **Start Screen:** Press `S` to start the game.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core programming language |
| C++17 | Language standard |
| Raylib 6.2 | Graphics, input and audio |
| Raymath | Vector mathematics |
| MinGW-w64 | C++ compiler for Windows |
| Makefile | Build automation |

## 📂 Project Structure

```text
Retro-Snake-Game/
│
├── Assets/
│   ├── food.png
│   ├── eat.mp3
│   └── wall.mp3
│
├── main.cpp
├── Makefile
├── .gitignore
└── README.md
```

## ⚙️ Prerequisites

Before running this project, make sure you have:

1. A C++ compiler (GCC/MinGW-w64).
2. C++17 support.
3. Raylib 6.2 installed.
4. GNU Make installed.
5. Windows operating system (the provided Makefile is configured for Windows).

## 🚀 Installation and Setup

### 1. Clone the repository

```bash
git clone https://github.com/Pavan-Adapa/Retro-Snake-Game.git
```

### 2. Navigate to the project directory

```bash
cd Retro-Snake-Game
```

### 3. Install Raylib

Download and configure Raylib 6.2 with MinGW-w64.

Official website:

https://www.raylib.com/

Make sure the Raylib include and library directories are available on your system.

### 4. Configure the Makefile

The current Makefile uses the following paths:

```makefile
INCLUDE=-IC:\Libraries\raylib-6.2_win64_mingw-w64\include

LIBRARY=-LC:\Libraries\raylib-6.2_win64_mingw-w64\lib
```

Update these paths according to your Raylib installation directory.

## ▶️ Build and Run

Open a terminal in the project directory.

### Compile the project

```bash
make
```

Alternatively:

```bash
make all
```

### Run the game

```bash
make run
```

### Clean generated executable

```bash
make clean
```

**Note:** The Makefile is configured for a Windows MinGW-w64 environment. You may need to adjust compiler, library and build commands for other operating systems.

## 🎯 How to Play

| Key | Action |
|---|---|
| `S` | Start the game |
| `↑` | Move Up |
| `↓` | Move Down |
| `←` | Move Left |
| `→` | Move Right |

### Game Rules

1. Press `S` to start playing.
2. Use the arrow keys to control the snake.
3. Collect the food to increase your score.
4. Each food item increases the snake's length.
5. Avoid hitting the walls.
6. Avoid colliding with your own body.
7. When a collision occurs, the game ends and the score resets.

## 🧠 Implementation Details

The project uses object-oriented programming concepts to organize the game logic.

### Main Components

- **Snake Class:** Handles snake movement, drawing, direction changes and resetting.
- **Food Class:** Generates random food positions, loads the food texture and draws food on the screen.
- **Game Class:** Manages gameplay, collision detection, scoring, sound effects and game state.

### Game Configuration

- Grid size: 25 × 25 cells
- Cell size: 30 pixels
- Target frame rate: 60 FPS
- Snake movement interval: 0.2 seconds

## 🔮 Future Improvements

Potential enhancements for future versions:

- High-score tracking and leaderboard.
- Increasing difficulty as the score increases.
- Pause and resume functionality.
- Main menu and restart option.
- Multiple difficulty levels.
- Improved animations and visual effects.
- Cross-platform build support.

## 🤝 Contributing

Contributions, suggestions and improvements are welcome!

1. Fork this repository.
2. Create a new branch.
3. Make your changes.
4. Commit your changes.
5. Push the branch.
6. Open a Pull Request.

## 📜 License

This project is available for learning and educational purposes. Add a specific open-source license if you intend to grant permissions for redistribution and modification.

## 👨‍💻 Author

**Pavan Adapa**

GitHub: https://github.com/Pavan-Adapa

---

⭐ If you like this project, consider giving the repository a star!

**Enjoy playing Retro Snake Game! 🐍**
