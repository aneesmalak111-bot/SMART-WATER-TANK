# Smart Water Tank

**Muhammad Anees Malak** · Computer Systems Engineering, Sukkur IBA University

[![YouTube channel](https://img.shields.io/badge/YouTube-CC1833?style=for-the-badge&logo=youtube&logoColor=white)](https://www.youtube.com/@aneesmalak8464) [![Engineering portfolio](https://img.shields.io/badge/Portfolio-087F73?style=for-the-badge)](https://muhammad-anees-malak.geminilaunch.org/) [![LinkedIn](https://img.shields.io/badge/LinkedIn-0A66C2?style=for-the-badge)](https://www.linkedin.com/in/anees-malak-a7b423312/)

This C++ simulation decides when to start or stop a household water pump. I built it under the supervision of **Sir Irfan Mughul**.

[Try the simulator](https://muhammad-anees-malak.geminilaunch.org/#tank) · [Watch the demo on YouTube (1:58)](https://youtu.be/y86Tw1jUg38) · [View the C++ source](my%20project%20of%20c%2B%2B.cpp)

## At 50%, is the pump on or off?

[![Watch the 1:58 Smart Water Tank demonstration](https://i.ytimg.com/vi/y86Tw1jUg38/hqdefault.jpg)](https://youtu.be/y86Tw1jUg38)

[Watch the two-minute demo](https://youtu.be/y86Tw1jUg38) · [Join the discussion on LinkedIn](https://www.linkedin.com/feed/update/urn:li:activity:7541473960949858304/)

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


## More projects and contact

[Engineering portfolio](https://muhammad-anees-malak.geminilaunch.org/) · [Smart Road simulator](https://muhammad-anees-malak.geminilaunch.org/#road) · [LinkedIn](https://www.linkedin.com/in/anees-malak-a7b423312/) · [YouTube](https://www.youtube.com/@aneesmalak8464) · [Share the demo on Facebook](https://www.facebook.com/sharer/sharer.php?u=https%3A%2F%2Fyoutu.be%2Fy86Tw1jUg38)
