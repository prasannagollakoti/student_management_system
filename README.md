# 🎓 Student Management System

![C++](https://img.shields.io/badge/Language-C++-blue?style=for-the-badge)
![GitHub](https://img.shields.io/badge/Platform-GitHub-lightgrey?style=for-the-badge)
![License](https://img.shields.io/badge/License-Free-brightgreen?style=for-the-badge)

A **C++ console-based Student Database Management System** with full CRUD functionality, search, sort, statistics, CSV export, and selective update. This project demonstrates **file handling**, **STL usage**, and basic **database concepts** in C++.

---

## 🚀 Features

- ✅ Add, View, Update, Delete student records
- ✅ **Selective Update:** update only the fields you want
- ✅ Search by Roll No or Name (partial match)
- ✅ Sort by Roll No or Marks
- ✅ Display statistics (Topper, Average Marks)
- ✅ Export data to CSV (`students_export.csv`) for Excel/Google Sheets
- ✅ Prevent duplicate Roll Numbers
- ✅ Handles additional fields:
  - Email
  - Phone Number
  - Year/Semester
  - Age
  - Gender

---

## 🛠 Technologies Used

- **C++** (File handling, STL vectors, I/O)
- Text-based database (`students.txt`)
- Windows Console Application

---

## ⚡ How to Run

1. **Clone the repository**
```bash
git clone https://github.com/prasannagollakoti/student_management_system.git
```

2. **Compile the program**
```bash
g++ main.cpp -o student.exe
```

3. **Run the executable**
```bash
./student.exe
```

4. Use the menu to **Add/View/Update/Delete/Sort/Search/Export** student records.  
   - For **Update**, press **Enter** to keep existing values for fields you don’t want to change.

---

## 📂 File Structure

```
Student-Management-System/
│
├── main.cpp              # Source code
├── students.txt          # Database file (text-based)
├── README.md             # Project documentation
├── .gitignore            # Ignore exe and CSV files
└── screenshots/          # Folder containing program screenshots
```

---

## 👨‍💻 Author

**Gollakoti Lakshmi Prasanna**  
Email: lakshmigollakotti2006@gmail.com  
GitHub: [https://github.com/prasannagollakoti](https://github.com/prasannagollakoti)

---

## 📄 License

This project is **open-source** and free to use for learning and portfolio purposes.

