# Smart Water Tank

[Try the interactive water tank demo](https://muhammad-anees-malak.geminilaunch.org/#tank) · [Muhammad Anees Malak’s portfolio](https://muhammad-anees-malak.geminilaunch.org/)

A C++ console simulation of a household water pump. Enter a water level as a percentage to see whether the motor starts, stops or keeps its previous state.

## Control rules

| Reading | Motor response |
| --- | --- |
| 0–20% | Switch on |
| Above 20% and below 80% | Keep the previous state |
| 80–100% | Switch off |
| -1 | Emergency stop |

The motor starts off. Two thresholds prevent frequent switching as the water level fluctuates. This behavior is called hysteresis.

## Example run

Enter 15, 50, 85 and 50 as separate readings. The motor states are **ON, ON, OFF, OFF**. The two readings of 50% produce different results because the preceding motor states differ. The average is **50%**.

## Run locally

Open [the C++ source](my%20project%20of%20c%2B%2B.cpp) in a C++ IDE or compile with GCC.

```sh
g++ "my project of c++.cpp" -o tank
./tank
```

Choose the monitoring option to enter readings. The program accepts up to ten readings, rejects invalid percentages and provides a menu option to calculate the average. It simulates the controller without physical hardware.
