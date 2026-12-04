Traffic Signal Timing Planner

Project Domain

Smart City Services

About the Project

The Traffic Signal Timing Planner is a C++ based project that simulates traffic signal timing at a smart city junction.

The main purpose of this project is to manage green signal time for different types of signals and calculate the expected number of vehicles passing through the junction.

The project uses Object-Oriented Programming concepts such as inheritance, virtual functions, function overriding, and runtime polymorphism.

Problem Statement

In busy cities, improper traffic signal timing can cause traffic congestion and delays.

This project provides a basic simulation of three types of traffic signals:

- Fixed Signal
- Adaptive Signal
- Pedestrian Signal

Each signal follows its own green-time calculation method. The maximum green time is restricted to 60 seconds.

Features

- Simulates three types of traffic signals.
- Uses inheritance to create derived signal classes.
- Implements virtual functions and function overriding.
- Uses base-class pointers for runtime polymorphism.
- Calculates green time for each simulation period.
- Estimates the total number of vehicles passing through the junction.
- Displays results for three simulation periods.

Technologies Used

- Programming Language: C++
- IDE: Visual Studio Code
- Concepts: Object-Oriented Programming (OOP)

OOP Concepts Used

1. Inheritance: Derived classes inherit properties and functions from the Signal base class.
2. Virtual Functions: Allow different signal types to implement their own green-time logic.
3. Function Overriding: Each derived class provides its own implementation.
4. Runtime Polymorphism: Base-class pointers call derived-class functions.
5. Constant: Maximum green time is defined as 60 seconds.

Classes Used

Class| Description
Signal| Base class
FixedSignal| Provides fixed green time
AdaptiveSignal| Adjusts green time according to traffic density
PedestrianSignal| Provides time for pedestrian requests

Simulation Details

The project runs for three simulation periods.

- Fixed Signal: 30 seconds.
- Adaptive Signal: Green time changes according to traffic density.
- Pedestrian Signal: Provides 15 seconds when a pedestrian request is active.
- Maximum Green Time: 60 seconds.

Expected vehicle counts are estimated using predefined vehicle rates.

How to Run the Project

1. Clone or download this repository.
2. Open the project folder in Visual Studio Code.
3. Open the terminal.
4. Compile the program:

g++ main.cpp -o traffic

5. Run the program:

./traffic

For Windows:

traffic.exe

Expected Output

The program displays:

- Simulation period.
- Signal type.
- Selected green time.
- Expected vehicles for each signal.
- Total expected vehicles in each period.

Conclusion

The Traffic Signal Timing Planner demonstrates how OOP concepts can be applied to a Smart City Services problem.

It provides a basic simulation of traffic signal timing and vehicle estimation using inheritance and runtime polymorphism.

Future Improvements

- Real-time traffic density detection.
- Automatic signal timing adjustment.
- Integration with traffic sensors.
- More junctions and traffic signal types.

---

Project Name: Traffic Signal Timing Planner
Domain: Smart City Services
Language: C++
Project Type: Object-Oriented Programming
