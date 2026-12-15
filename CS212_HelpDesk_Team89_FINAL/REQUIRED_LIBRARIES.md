# المكتبات والأدوات المطلوبة
# Required Libraries and Tools

## نظرة عامة | Overview
هذا المشروع مكتوب بلغة C++ ولا يتطلب مكتبات خارجية. جميع هياكل البيانات مبنية يدوياً بدون استخدام STL.

This project is written in C++ and does not require external libraries. All data structures are manually implemented without using STL.

---

## 📋 المتطلبات الأساسية | Core Requirements

### 1. مترجم C++ | C++ Compiler

#### ✅ MinGW-w64 (موصى به | Recommended)
- **الوصف**: مترجم GCC لنظام Windows
- **Description**: GCC compiler for Windows
- **الإصدار المطلوب | Required Version**: GCC 7.0 أو أحدث | or newer
- **رابط التنزيل | Download Link**: https://www.mingw-w64.org/downloads/
- **تنزيل مباشر | Direct Download**: https://github.com/niXman/mingw-builds-binaries/releases

**خطوات التثبيت | Installation Steps**:
1. قم بتنزيل أحدث إصدار من MinGW-w64
2. قم بفك الضغط في مجلد مثل `C:\mingw64`
3. أضف `C:\mingw64\bin` إلى متغيرات البيئة PATH
4. تحقق من التثبيت بفتح CMD وكتابة: `g++ --version`

---

#### ⚡ البدائل الأخرى | Alternatives

**Microsoft Visual Studio**
- **رابط التنزيل**: https://visualstudio.microsoft.com/downloads/
- **النسخة**: Visual Studio 2019 أو أحدث
- **الحجم**: ~3-7 GB (حسب المكونات المختارة)
- **ملاحظة**: يمكن استخدام Visual Studio Community (مجاني)

**MSYS2**
- **رابط التنزيل**: https://www.msys2.org/
- **الوصف**: بيئة Unix-like لنظام Windows مع GCC
- **التثبيت**: `pacman -S mingw-w64-x86_64-gcc`

**TDM-GCC**
- **رابط التنزيل**: https://jmeubank.github.io/tdm-gcc/
- **الوصف**: توزيعة MinGW سهلة التثبيت

---

## 🔧 الأدوات المساعدة (اختيارية) | Optional Tools

### Code::Blocks
- **الوصف**: محرر C++ مجاني
- **رابط التنزيل**: https://www.codeblocks.org/downloads/
- **ملاحظة**: اختر النسخة التي تحتوي على MinGW

### CLion
- **الوصف**: IDE متقدم من JetBrains
- **رابط التنزيل**: https://www.jetbrains.com/clion/
- **ملاحظة**: مجاني للطلاب

### Visual Studio Code
- **الوصف**: محرر نصوص خفيف
- **رابط التنزيل**: https://code.visualstudio.com/
- **الإضافات المطلوبة**:
  - C/C++ Extension (ms-vscode.cpptools)
  - رابط: https://marketplace.visualstudio.com/items?itemName=ms-vscode.cpptools

---

## 📚 المكتبات المستخدمة | Libraries Used

### المكتبات القياسية في C++ | Standard C++ Libraries
جميع المكتبات المستخدمة هي جزء من المكتبة القياسية لـ C++ ومتوفرة مع أي مترجم C++:

All libraries used are part of the C++ Standard Library and come with any C++ compiler:

```cpp
#include <iostream>     // للإدخال والإخراج | Input/Output
#include <fstream>      // للتعامل مع الملفات | File handling
#include <string>       // للتعامل مع النصوص | String operations
#include <sstream>      // لتحليل النصوص | String parsing
#include <ctime>        // للوقت والتاريخ | Time and date
#include <iomanip>      // لتنسيق الإخراج | Output formatting
```

**ملاحظة مهمة**: لا يوجد مكتبات خارجية مطلوبة! المشروع يستخدم فقط المكتبات القياسية.

**Important Note**: No external libraries required! The project only uses standard libraries.

---

## 🚀 التحقق من التثبيت | Verify Installation

### اختبار المترجم | Test Compiler
افتح Command Prompt أو PowerShell وجرب الأوامر التالية:

Open Command Prompt or PowerShell and try these commands:

```bash
# تحقق من إصدار GCC
g++ --version

# يجب أن يظهر شيء مثل:
# g++ (MinGW-W64 x86_64-posix-seh) 11.2.0 أو أحدث
```

### اختبار التجميع | Test Compilation
```bash
# انتقل إلى مجلد المشروع
cd Source_Code

# جمع المشروع
g++ -std=c++11 -Wall -Wextra main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk.exe

# تشغيل البرنامج
.\HelpDesk.exe
```

---

## 🔍 معايير C++ المستخدمة | C++ Standards Used

- **C++11** (minimum required)
- يدعم أيضاً: C++14, C++17, C++20

### أعلام التجميع الموصى بها | Recommended Compilation Flags
```bash
-std=c++11      # استخدام معيار C++11
-Wall           # تفعيل جميع التحذيرات
-Wextra         # تحذيرات إضافية
-O2             # تحسين الكود (اختياري)
```

---

## ❓ استكشاف الأخطاء | Troubleshooting

### المشكلة: "g++ is not recognized"
**الحل**: 
1. تأكد من تثبيت MinGW بشكل صحيح
2. أضف مسار MinGW إلى PATH في متغيرات البيئة
3. أعد تشغيل Command Prompt

### المشكلة: أخطاء تجميع
**الحل**:
1. تأكد من استخدام C++11 أو أحدث: `-std=c++11`
2. تحقق من أن جميع ملفات `.cpp` و `.h` موجودة في نفس المجلد
3. جرب استخدام `compile.bat` المرفق مع المشروع

### المشكلة: "undefined reference to"
**الحل**:
- تأكد من تضمين جميع ملفات `.cpp` في أمر التجميع
- الأمر الصحيح يجب أن يتضمن: `main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp`

---

## 📞 الدعم | Support

إذا واجهتك أي مشاكل في التثبيت أو التشغيل، يمكنك:

If you encounter any installation or runtime issues:

1. **فتح Issue على GitHub**: https://github.com/khaled854/HELP-DESK-PRIORITY-SIMULATION/issues
2. **مراجعة الملفات**:
   - `README.md` - الدليل الشامل
   - `RUN_PROGRAM.bat` - تشغيل تلقائي
   - `Source_Code/compile.bat` - تجميع تلقائي

---

## ✅ قائمة التحقق | Checklist

قبل تشغيل المشروع، تأكد من:

Before running the project, ensure:

- [ ] تثبيت مترجم C++ (MinGW أو Visual Studio)
- [ ] إضافة المترجم إلى PATH
- [ ] التحقق من إصدار GCC باستخدام `g++ --version`
- [ ] تنزيل جميع ملفات المشروع
- [ ] التأكد من وجود جميع ملفات `.cpp` و `.h` في نفس المجلد

---

## 📝 ملاحظات إضافية | Additional Notes

1. **لا توجد مكتبات خارجية**: المشروع مكتفي ذاتياً ولا يحتاج لتنزيل مكتبات إضافية
2. **متوافق مع Windows**: المشروع تم تطويره واختباره على Windows
3. **البيانات الاختبارية**: ملفات `.xlsx` في مجلد `Tests/` للمراجعة فقط
4. **حجم المشروع**: صغير جداً (~50 KB للكود المصدري)

---

**آخر تحديث | Last Updated**: December 2026  
**الفريق | Team**: CS212 Team 89  
**المشروع | Project**: Help-Desk Priority Simulation System
