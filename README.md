<div align="center">

# InfoNet

**A lightweight C++ networking library for querying router and host network information on Linux.**  
**مكتبة برمجية خفيفة بلغة C++ لاستعلام معلومات الشبكة والراوتر والأجهزة المتصلة على نظام لينكس.**

[English](#english) • [العربية](#العربية)

</div>

---

<a id="english"></a>

## English

**InfoNet** is a lightweight, fast C++ networking library created by **Dev.Basil** to simplify querying low-level network and host information—such as MAC addresses, vendor identification, IP configurations, and active connected devices—with a primary focus on routers and local network diagnostics.

> **Platform Support:** Currently designed and tested for **Linux** only (relies on Linux/POSIX networking interfaces and virtual filesystems such as `/proc/net/arp`, `/sys/class/net/`, and `ifaddrs.h`). Windows is not supported yet.

> **Status:** Active Development — New networking utilities and router inspection features are continuously being added.

### Features
- **Clean C++ Architecture:** Modular `include/`, `src/`, and `examples/` structure built on native POSIX/Linux headers (`sys/socket.h`, `ifaddrs.h`, `arpa/inet.h`).
- **Router & Device Inspection:** Retrieves target MAC addresses from the ARP cache, identifies device manufacturers via OUI lookup, and counts active devices on the local network.
- **Zero External Dependencies:** Relies purely on standard C++17 and native Linux system interfaces.

### Project Structure
```text
InfoNet/
├── examples/
│   └── examples.cpp     # Usage example
├── include/
│   └── infonet.hpp      # Public API declarations and namespace definitions
├── src/
│   └── infonet.cpp      # Core implementation
└── README.md