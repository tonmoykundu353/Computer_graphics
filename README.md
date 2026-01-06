✈️ Interactive Airplane – OpenGL

A 2D interactive airplane simulation built using OpenGL, demonstrating hierarchical transformations, independent component control, and a rotating propeller animation. The project focuses on real-time vertex manipulation and modern OpenGL rendering using GLM.
<img width="995" height="796" alt="Screenshot 2026-01-07 002651" src="https://github.com/user-attachments/assets/67ad561c-cd33-49ee-876c-b4ddc46ffd21" />
<img width="996" height="790" alt="Screenshot 2026-01-07 002629" src="https://github.com/user-attachments/assets/53643ced-21cb-4f94-94cb-13f8e363b985" />
<img width="912" height="877" alt="Screenshot 2026-01-07 002351" src="https://github.com/user-attachments/assets/13da978a-cb70-45b3-82a9-4a552abe36c9" />
<img width="679" height="494" alt="Screenshot 2026-01-06 202407" src="https://github.com/user-attachments/assets/09e33bfb-d0c2-4c12-81d8-bca44b557d15" />
✨ Features

Independent control of airplane components (body, wings, engines, propeller)

Hierarchical transformations with parent–child relationships

Smooth animated propeller rotation

Real-time vertex buffer updates

Keyboard-based interactive controls

GLM-based matrix transformations

🧩 Components

Body

Front Wings

Tail Wings

Engine Pods

Propeller Blades

Propeller Center

🎮 Controls

0–5 : Select plane or individual components

W A S D X : Move selected part

B / S : Scale up / down

SPACE : Rotate

Arrow Keys : Move entire plane

R / T : Start / stop propeller

P : Reset

ESC : Exit

🛠️ Technologies

OpenGL 3.3 (Core Profile)

GLFW, GLAD

GLM

C++

🚀 Build & Run
git clone https://github.com/tonmoykundu353/Computer_graphics
.git
cd airplane-opengl
mkdir build && cd build
cmake ..
make
./airplane
