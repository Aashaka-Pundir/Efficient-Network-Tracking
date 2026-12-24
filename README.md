# Efficient-Network-Tracking
# 🌐 Efficient Network Tracking

### An Algorithm-Based Network Routing, Location Tracking & Data Compression System

![Project](https://img.shields.io/badge/Project-DAA-blue)
![Status](https://img.shields.io/badge/Status-Completed-success)
![Algorithms](https://img.shields.io/badge/Algorithms-Dijkstra%20%7C%20BFS%20%7C%20Huffman-orange)

## 📌 Table of Contents

- [About the Project](#-about-the-project)
- [Problem Statement](#-problem-statement)
- [Objectives](#-project-objectives)
- [Key Features](#-key-features)
- [Algorithms Used](#-algorithms-used)
- [System Workflow](#-system-workflow)
- [Performance Analysis](#-performance-analysis)
- [Technologies Used](#-technologies-used)
- [Installation and Execution](#-installation-and-execution)
- [Project Screenshots](#-project-screenshots)
- [Team Members](#-team-members)
- [Future Scope](#-future-scope)

---

## 📖 About the Project

**Efficient Network Tracking** is a network simulation system designed to demonstrate efficient data transmission across dynamically changing network locations.

The project uses graph-based network representation to simulate routers and their connections. It integrates multiple Data Structures and Algorithms (DAA) concepts to optimize routing, track device movement, compress data, and ensure secure transmission.

It combines Dijkstra's Algorithm, Breadth-First Search (BFS), Stack, and Huffman Coding to demonstrate how data can be transmitted efficiently across a network.

## ❗ Problem Statement

In dynamic networks, frequent changes in device location lead to inefficient data routing, increased congestion, and higher transmission delays. Large uncompressed data further increases bandwidth usage, reducing overall performance.

There is a need for a system that can efficiently track network changes, optimize routing paths, and reduce data load to ensure fast and reliable data transmission.

## 🎯 Project Objectives

- Track device movement across different network locations.
- Maintain location history using Stack.
- Find the shortest transmission path using Dijkstra's Algorithm.
- Calculate network hops using BFS.
- Reduce data size using Huffman Coding.
- Provide encryption and decryption for secure data transmission.
- Simulate packet transmission between network nodes.
- Analyze compression ratio and transmission efficiency.

## 🚀 Key Features

| Feature | Description |
|---|---|
| Dynamic Network Graph | Represents routers as nodes and connections as edges. |
| Location Tracking | Tracks device movement using Stack. |
| Shortest Path Routing | Finds an optimal route using Dijkstra's Algorithm. |
| Hop Count Analysis | Calculates the number of hops using BFS. |
| Data Compression | Compresses data using Huffman Coding. |
| Encryption | Secures data during transmission. |
| Packet Transmission | Simulates the movement of packets across network nodes. |
| Compression Analysis | Compares file sizes before and after compression. |
| Graphical User Interface | Provides a visual representation of network operations. |

## 🧠 Algorithms Used

### 1. Dijkstra's Algorithm
Used to calculate the shortest path between source and destination routers based on the network graph and edge weights.

### 2. Breadth-First Search (BFS)
Used to explore network nodes and calculate the hop count between locations.

### 3. Stack
Maintains the history of device connections. The top element represents the device's current network location.

### 4. Huffman Coding
A lossless compression algorithm that reduces data size by assigning variable-length codes based on character frequencies.

### 5. Encryption and Decryption
Provides an additional security layer for transmitted data and allows recovery of the original encrypted content at the receiving end.

## ⚙️ System Workflow

```mermaid
flowchart TD
    A([Start]) --> B[Create Dynamic Network Graph]
    B --> C[Connect Device to Router]
    C --> D[Update Location History using Stack]
    D --> E[Select Source and Destination]
    E --> F[Find Shortest Path using Dijkstra]
    F --> G[Calculate Hop Count using BFS]
    G --> H[Divide Data into Packets]
    H --> I[Compress Data using Huffman Coding]
    I --> J[Encrypt Data]
    J --> K[Simulate Packet Transmission]
    K --> L[Decrypt Received Data]
    L --> M[Decompress Data]
    M --> N[Reconstruct Original Data]
    N --> O[Display Network and Performance Results]
    O --> P([End])
```

## 📊 Performance Analysis

The system evaluates network and data transmission performance using:

- **Shortest Path:** Identifies the optimal route between two routers.
- **Hop Count:** Measures the number of network connections traversed.
- **Compression Ratio:** Measures the reduction in data size after compression.
- **File Size Comparison:** Displays the original and compressed data sizes.
- **Transmission Efficiency:** Helps analyze the effectiveness of routing and compression.

## 🛠️ Technologies Used

**Core Concepts**
- Data Structures and Algorithms
- Graph Theory
- Network Routing
- Data Compression
- Encryption and Decryption

**Algorithms**
- Dijkstra's Algorithm
- Breadth-First Search
- Huffman Coding
- Stack Implementation

**System Components**
- Dynamic Graph Representation
- Packet Transmission Simulation
- Graphical User Interface

*Add the exact programming language, libraries, and frameworks used in your implementation here.*

## 📸 Project Screenshots

<img width="1846" height="709" alt="{0381BAB0-3CFB-492A-86F8-7C750349758F}" src="https://github.com/user-attachments/assets/73a75fab-0298-4364-92e8-5bb1f36eebb8" />
<img width="1303" height="629" alt="image" src="https://github.com/user-attachments/assets/c0a637c6-925c-419c-8366-e72727aaa356" />
<img width="1123" height="754" alt="{E733E82E-B265-4F22-BB64-91384986D11E}" src="https://github.com/user-attachments/assets/a6898812-e038-4f24-af17-5caa4f87c763" />
<img width="378" height="853" alt="{DAE6AE82-0A19-4829-A6C0-F20B3521CEB4}" src="https://github.com/user-attachments/assets/56293e28-b322-46a0-a5f0-2397d4cf2771" />
<img width="354" height="278" alt="{FF932698-39C4-4162-B581-922EF6488244}" src="https://github.com/user-attachments/assets/c2fce1eb-35ad-45c4-a812-7f1cc4358662" />

## 🔮 Future Scope

- Implement real-time network monitoring.
- Integrate actual network devices and live network traffic.
- Introduce adaptive routing based on network congestion.
- Improve packet delivery and loss management.
- Extend the system to support larger network topologies.
- Introduce advanced encryption techniques.

## 📚 References

- Introduction to Algorithms – Graph Algorithms.
- Dijkstra's Shortest Path Algorithm.
- Breadth-First Search (BFS).
- Huffman Coding for Lossless Data Compression.
- Data Structures and Algorithms concepts.


