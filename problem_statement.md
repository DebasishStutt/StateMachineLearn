# Problem Statement: Autonomous Warehouse Robot

## Overview
We will design and implement a control system for an **Autonomous Warehouse Robot (AWR)**. The robot's primary function is to receive job orders, navigate a grid-based warehouse to pick up items, and deliver them to a designated loading bay.

## System Requirements

### 1. Robot Capabilities
- **Navigation**: Move North, South, East, West on a 10x10 grid.
- **Sensors**:
  - `BatteryLevel`: 0-100%.
  - `ObstacleSensor`: Detects if the path ahead is blocked.
  - `CargoSensor`: Detects if an item is currently held.
- **Actuators**:
  - `Motor`: Drive(Direction).
  - `Arm`: PickUp(), Drop().

### 2. Operational States
The robot must handle the following high-level states:

1.  **Idle**: Waiting for a job. Conserves battery.
2.  **Active**: Performing a job.
    -   **Navigating**: Moving towards a target (Item location or Loading Bay).
    -   **Picking**: Retrieving an item.
    -   **Dropping**: Delivering an item.
3.  **Charging**: Docked at a charging station.
4.  **Error**: System fault (e.g., stuck, sensor failure).

### 3. Events & Transitions
-   `JobReceived(TargetLocation)`: Transition from **Idle** to **Active**.
-   `BatteryLow`: Interrupt current task to go to **Charging** (if critical) or warn.
-   `ObstacleDetected`: Pause movement, potentially enter an **Error** or **Re-routing** state.
-   `ArrivedAtLocation`: Transition from **Navigating** to **Picking** or **Dropping**.
-   `ItemPicked`: Transition from **Picking** to **Navigating** (to Loading Bay).
-   `JobComplete`: Transition from **Dropping** to **Idle**.

### 4. Constraints & Rules
-   **Battery Safety**: Robot cannot start a job if battery < 20%.
-   **Emergency Stop**: If an obstacle is detected while moving, stop immediately.
-   **Cargo Safety**: Cannot pick an item if already carrying one.

### 5. State Transition Diagram
```mermaid
stateDiagram-v2
    direction LR
    [*] --> Idle

    Idle --> Active: JobReceived
    
    state Active {
        direction LR
        [*] --> Navigating
        Navigating --> Picking: "ArrivedAtLocation (Target=Item)"
        Navigating --> Dropping: "ArrivedAtLocation (Target=Bay)"
        Picking --> Navigating: ItemPicked
        Dropping --> Idle: JobComplete
    }

    Active --> Charging: BatteryLow
    Active --> Error: ObstacleDetected
    
    Charging --> Idle: BatteryCharged
    Error --> Idle: Reset
```

## Simulation Interface
Since we don't have physical hardware, we will simulate the environment:
-   **Console Output**: Log state changes and actions (e.g., "[Active::Navigating] Moving North to (3,4)").
-   **Console Input**: Simulate events (e.g., type "obstacle" to trigger `ObstacleDetected`, "job 5 5" to send a job).

## Learning Goals
-   Hierarchical State Machines (HSM).
-   Event-driven architecture.
-   Guard conditions.
-   Separation of State Logic from Robot Hardware Logic.
