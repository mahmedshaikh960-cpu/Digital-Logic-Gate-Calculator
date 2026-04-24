# Digital-Logic-Gate-Calculator
The **Logic Gate Calculator** is an interactive C++ simulation tool designed to model and evaluate digital logic circuits. This project provides a user-friendly interface for defining multiple input sources, assigning them states (ON/OFF), and performing complex logical operations through a variety of gates.

The system is built upon a modular architecture consisting of several key components:
* **Logic Operations**: The `Gate` class handles the core logic for standard gates, including **AND**, **OR**, **NOT**, **NAND**, **NOR**, **XOR**, and **XAND**.
* **Source Management**: The `Source` class represents individual input or output signals, tracking their IDs, current states, and whether they have been utilized in a calculation.
* **User Interaction**: A dedicated `User_Interface` class manages all console-based input and output, ensuring valid data entry for source counts, IDs, and gate selections.
* **System Orchestration**: The `Calculator_System` integrates these components into a continuous workflow, allowing users to select specific sources and apply logic gates to generate new output signals dynamically.

By simulating these fundamental digital building blocks, this project serves as an effective educational or diagnostic tool for understanding how boolean logic dictates the behavior of digital electronics.
