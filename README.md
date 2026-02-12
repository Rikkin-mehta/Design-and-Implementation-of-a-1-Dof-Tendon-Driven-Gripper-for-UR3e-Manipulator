📌 Project Overview

This project focuses on the design, fabrication, and system integration of a single degree-of-freedom (1-DOF) tendon-driven underactuated gripper mounted on a Universal Robots UR3e industrial manipulator.

The objective was to develop a low-cost, lightweight, adaptive end-effector capable of grasping objects with varying geometries using mechanical intelligence rather than complex sensing and multi-actuator control.

Unlike fully actuated grippers, this design uses:

A single actuator

Mechanical differential

Tendon force distribution

Passive compliance

to achieve shape-adaptive grasping.

🎯 Problem Statement

Traditional robotic grippers face limitations:

Limitation	Issue
Multiple actuators	Higher weight & cost
Rigid finger motion	Poor adaptation to shape
Sensor dependence	Complex control systems
Fragility	Less robust for field use

This project explores underactuated grasping, where mechanical structure performs adaptation, reducing computational and control burden.

⚙️ System Architecture
Servo Motor
   ↓
Mechanical Differential
   ↓
Tendon Routing System
   ↓
Finger Joints (Proximal + Distal)
   ↓
Object Contact → Passive Shape Adaptation

🧠 Working Principle

A high-torque servo motor drives two tendons.

Tendons pass through a mechanical differential, enabling force sharing.

When one finger touches the object:

Motion of that finger stops

Remaining force redirects to other joints

Fingers conform passively to object geometry.

Elastic bands provide passive reopening after release.

Soft pads improve contact friction and grip stability.

Key Concept:
Mechanical design replaces sensing + feedback control.

🛠 Technology Stack
Domain	Implementation
Mechanical	CAD + 3D printed PLA structure
Actuation	High-torque servo motor
Transmission	Tendon-based cable routing
Control Hardware	Arduino microcontroller
Communication	XBee wireless module
Robot Platform	UR3e manipulator
Fabrication	Additive manufacturing

🔌 Electrical & Control Integration

<img width="232" height="113" alt="image" src="https://github.com/user-attachments/assets/67949dbf-642c-46a9-ae1e-3f4a3e728fb9" />


Arduino generates PWM signals for servo control

XBee provides wireless command interface

Digital I/O used for UR3e integration

Position-based open/close control strategy

No complex feedback loop required due to mechanical adaptability


🧩 Key Design Features

✔ Underactuated tendon-driven mechanism
✔ Mechanical differential for load sharing
✔ Lightweight 3D printed fingers
✔ Passive compliance for safe grasping
✔ Elastic return system
✔ Wireless untethered operation
✔ Reduced actuator count

📊 Experimental Evaluation
Parameter	Result
Grasp Trials	13
Successful Grasps	9
Objects Tested	Varied shapes & sizes
Integration	Mounted on UR3e
Evaluation Method	Timed pick-and-lift

Performance demonstrates functional adaptability with a single actuator system

<img width="252" height="81" alt="image" src="https://github.com/user-attachments/assets/af5f1b67-3d67-4bb3-b0bf-3f2566f14e9a" />






