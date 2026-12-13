<div align="center">

# 🌐 InfoNet

**مكتبة ++C خفيفة وسريعة لاستعلام معلومات الشبكة والراوتر والأجهزة المتصلة على نظام لينكس**  
**Lightweight C++17 networking library for querying router and host network details on Linux**

[![Platform](https://img.shields.io/badge/Platform-Linux%20Only-2ea44f?style=for-the-badge&logo=linux&logoColor=white)](#دعم-الأنظمة--platform)
[![Standard](https://img.shields.io/badge/C%2B%2B-17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](#الترجمة-والتشغيل--build--run)
[![Dependencies](https://img.shields.io/badge/Dependencies-Zero-8A2BE2?style=for-the-badge)](#المميزات--features)
[![Status](https://img.shields.io/badge/Status-Active%20Development-ff8c00?style=for-the-badge)](#حالة-المشروع--status)

[🇬🇧 English](#english) &nbsp;•&nbsp; [🇸🇦 العربية](#العربية)

</div>

---

<a id="العربية"></a>

<RTL>

## 🇸🇦 العربية

**InfoNet** مكتبة برمجية خفيفة وسريعة بلغة **C++** من تطوير **Dev.Basil**، صُممت لتسهيل استعلام معلومات الشبكة والأجهزة من مستوى منخفض — مثل عناوين **MAC**، وتحديد الشركة المصنّعة للجهاز عبر **OUI**، وإعدادات **IP**، وعدد الأجهزة النشطة — مع تركيز خاص على الراوترات وتشخيص الشبكات المحلية.

> **دعم الأنظمة:** المكتبة مخصصة حاليًا لنظام **Linux** فقط (تعتمد على واجهات الشبكة وملفات النظام في Linux مثل `/proc/net/arp` و `/sys/class/net/` و `ifaddrs.h`)، ولا تدعم Windows في نسختها الحالية.

> **حالة المشروع:** قيد التطوير المستمر — تُضاف دوال وأدوات جديدة لفحص الشبكات والراوترات بشكل دوري.

### ✨ المميزات
- **بنية برمجية نظيفة:** تقسيم واضح إلى `include/` و `src/` و `examples/` مبني على مكتبات الشبكات القياسية في لينكس (`sys/socket.h`, `ifaddrs.h`, `arpa/inet.h`).
- **فحص الراوترات والأجهزة:** جلب عناوين MAC من جدول ARP، التعرف على الشركة المصنّعة عبر OUI، وحساب عدد الأجهزة النشطة في الشبكة المحلية.
- **بدون مكتبات خارجية:** تعتمد بالكامل على معيار C++17 ومكتبات نظام لينكس الأساسية فقط.

### 📁 هيكل المشروع

</RTL>

```text
InfoNet/
├── examples/
│   └── examples.cpp     # مثال عملي للاستخدام
├── include/
│   └── infonet.hpp      # تعريف الدوال والواجهات العامة
├── src/
│   └── infonet.cpp      # الكود الفعلي والتنفيذ
└── README.md
