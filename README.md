# minitalk

> A 42 School inter-process communication project — transmitting strings between two programs using UNIX signals.

---

## 📋 Overview

**minitalk** consists of creating a small communication program using **SIGUSR1** and **SIGUSR2** signals. A client sends a string to a server by encoding each character bit by bit through signals. The server receives, decodes, and prints the message.

---

## 📁 File Structure

```
minitalk/
├── Makefile
├── server_client.h
├── server_client_bonus.h
├── client.c
├── client_bonus.c
├── server.c
└── server_bonus.c
```

### File breakdown

| File | Role |
|------|------|
| `server.c` | Receives signals, reconstructs and prints the message |
| `client.c` | Sends a string to the server bit by bit via signals |
| `server_bonus.c` | Server with bonus features |
| `client_bonus.c` | Client with bonus features |
| `server_client.h` | Shared headers and prototypes |
| `server_client_bonus.h` | Shared headers and prototypes for bonus |

---

## 🔧 Usage

```bash
# Compile
make

# Start the server (prints its PID)
./server

# Send a message from the client
./client [SERVER_PID] [MESSAGE]
```

---

*42 Paris — minitalk*
