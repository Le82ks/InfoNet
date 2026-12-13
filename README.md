<div align="center">

#  InfoNet

<img src="infonetlibrary.png" width="100%" alt="Drafts in Progress" />


**A lightweight C++17 networking library for querying router and host details on Linux**  
**مكتبة برمجية خفيفة وسريعة بلغة C++17 لاستعلام معلومات الشبكة والراوتر والأجهزة المتصلة على نظام لينكس**

<p>
  <img src="https://img.shields.io/badge/LANGUAGE-C%2B%2B17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="Language" />
  <img src="https://img.shields.io/badge/PLATFORM-LINUX%20ONLY-2ea44f?style=for-the-badge&logo=linux&logoColor=white" alt="Platform" />
  <img src="https://img.shields.io/badge/DOMAIN-ROUTER%20%26%20NETWORK%20INFO-0d9488?style=for-the-badge" alt="Domain" />
  <a href="https://github.com/Le82ks">
    <img src="https://img.shields.io/badge/BY-DEV.BASIL%20(LE82KS)-1f2937?style=for-the-badge&logo=github&logoColor=white" alt="Author" />
  </a>
</p>

</div>

---

<table>
<tr>
<td width="50%" valign="top" align="left">

### 🌐 English Overview

**InfoNet** is a lightweight, fast C++ networking library created by **Dev.Basil** to simplify querying low-level network and host information—such as MAC addresses, vendor identification (OUI), IP configurations, and active connected devices—with a primary focus on routers and local network diagnostics.

#### 📌 Key Features
* **Clean Modular Architecture:** Organized into `include/`, `src/`, and `examples/` using native Linux/POSIX headers (`sys/socket.h`, `ifaddrs.h`, `arpa/inet.h`).
* **Router & Host Inspection:** Fetches MAC addresses from `/proc/net/arp`, identifies hardware vendors via OUI lookup, and counts active devices on the network.
* **Zero External Dependencies:** Built purely on standard C++17 and Linux system interfaces.

#### ⚠️ Platform & Status
* **Platform:** Designed strictly for **Linux** (relies on `/proc/net/arp`, `/sys/class/net/`, and `ifaddrs.h`). Windows is not supported.
* **Status:** Active development — new router and network diagnostic utilities are added continuously.

</td>
<td width="50%" valign="top" align="right" dir="rtl">

### 🌐 نظرة عامة بالعربية

**InfoNet** مكتبة برمجية خفيفة وسريعة بلغة **C++** من تطوير **Dev.Basil**، صُممت لتسهيل استعلام معلومات الشبكة والأجهزة من مستوى منخفض — مثل عناوين **MAC**، وتحديد الشركة المصنّعة عبر **OUI**، وإعدادات **IP**، وعدد الأجهزة النشطة — مع تركيز خاص على الراوترات وتشخيص الشبكات المحلية.

#### 📌 أبرز المميزات
* **بنية برمجية نظيفة:** تقسيم منظم إلى `include/` و `src/` و `examples/` مبني على مكتبات الشبكات القياسية في لينكس (`sys/socket.h`, `ifaddrs.h`, `arpa/inet.h`).
* **فحص الراوترات والأجهزة:** جلب عناوين MAC من جدول ARP، التعرف على الشركة المصنّعة للجهاز عبر OUI، وحساب عدد الأجهزة النشطة في الشبكة.
* **بدون مكتبات خارجية:** تعتمد بالكامل على معيار C++17 وواجهات نظام لينكس الأساسية فقط.

#### ⚠️ دعم الأنظمة وحالة المشروع
* **النظام المدعوم:** مخصصة لنظام **Linux** فقط (تعتمد على `/proc/net/arp` و `/sys/class/net/` و `ifaddrs.h`)، ولا تدعم Windows حالياً.
* **حالة المشروع:** قيد التطوير المستمر — تُضاف دوال وأدوات جديدة لفحص الشبكات والراوترات بشكل دوري.

</td>
</tr>
</table>

---

<div align="center">

### 📁 Project Structure — هيكل المشروع

</div>

```text
InfoNet/
├── examples/
│   └── examples.cpp     # Usage example — مثال عملي للاستخدام
├── include/
│   └── infonet.hpp      # Public API declarations — تعريف الدوال والواجهات العامة
├── src/
│   └── infonet.cpp      # Core implementation — الكود الفعلي والتنفيذ
└── README.md
