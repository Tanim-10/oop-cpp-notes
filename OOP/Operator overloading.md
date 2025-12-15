

---

# ✅ 1. **operator<< (Output Operator)**

### **Syntax (must be non-member friend)**

```cpp
friend ostream& operator<<(ostream &out, const ClassName &obj);
```

### **Example**

```cpp
class Box {
private:
    int l, b, h;

public:
    friend ostream& operator<<(ostream &out, const Box &obj) {
        out << obj.l << " " << obj.b << " " << obj.h;
        return out;
    }
};
```

**Usage:**

```cpp
Box B(10, 5, 2);
cout << B;
```

---

# ✅ 2. **operator>> (Input Operator)**

### **Syntax (must be non-member friend)**

```cpp
friend istream& operator>>(istream &in, ClassName &obj);
```

### **Example**

```cpp
friend istream& operator>>(istream &in, Box &obj) {
    in >> obj.l >> obj.b >> obj.h;
    return in;
}
```

Usage:

```cpp
cin >> B;
```

---

# ✅ 3. **operator< (Less-than Comparison)**

### **Syntax (member)**

```cpp
bool operator<(const ClassName &other) const;
```

### **Example**

```cpp
bool operator<(const Box &other) const {
    if (l < other.l) return true;
    if (l == other.l && b < other.b) return true;
    if (l == other.l && b == other.b && h < other.h) return true;
    return false;
}
```

Usage:

```cpp
if (B1 < B2) { ... }
```

---

# ✅ 4. **operator== (Equality)**

### **Syntax (member)**

```cpp
bool operator==(const ClassName &other) const;
```

### **Example**

```cpp
bool operator==(const Box &other) const {
    return l == other.l && b == other.b && h == other.h;
}
```

---

# ✅ 5. **operator= (Assignment Operator)**

### **Syntax (member)**

```cpp
ClassName& operator=(const ClassName &other);
```

### **Example**

```cpp
class Box {
public:
    Box& operator=(const Box &other) {
        l = other.l;
        b = other.b;
        h = other.h;
        return *this;
    }
};
```

---

# ✅ 6. **operator[] (Array Indexing)**

### **Syntax (member)**

```cpp
Type& operator[](int index);
```

### **Example**

```cpp
int& operator[](int index) {
    return arr[index];
}
```

Usage:

```cpp
A[3] = 20;
```

---

# ✅ 7. **operator+ (Addition)**

### **Syntax (member)**

```cpp
ClassName operator+(const ClassName &other) const;
```

### **Example**

```cpp
Box operator+(const Box &other) const {
    return Box(l + other.l, b + other.b, h + other.h);
}
```

---

# ✅ 8. **operator- (Subtraction)**

```cpp
ClassName operator-(const ClassName &other) const;
```

---

# ✅ 9. **operator* (Multiplication)**

```cpp
ClassName operator*(const ClassName &other) const;
```

---

# ✅ 10. **operator++ (Pre-increment)**

### **Syntax**

```cpp
ClassName& operator++();  // pre-increment
```

### **Example**

```cpp
Box& operator++() {
    l++; b++; h++;
    return *this;
}
```

---

# ✅ 11. **operator++ (Post-increment)**

### **Syntax**

```cpp
ClassName operator++(int);  // post-increment
```

### **Example**

```cpp
Box operator++(int) {
    Box temp(*this);
    l++; b++; h++;
    return temp;
}
```

---

# ✅ 12. **operator() (Function-call operator)**

```cpp
ReturnType operator()(parameters);
```

### **Example**

```cpp
int operator()(int x, int y) {
    return x + y;
}
```

---

# ✅ 13. **operator! (Logical NOT)**

```cpp
bool operator!() const;
```

### Example

```cpp
bool operator!() const {
    return (l == 0 && b == 0 && h == 0);
}
```

---

# ⭐ SUMMARY TABLE (for quick revision)

| Operator    | Syntax                                           | Return Type       | Member or Non-member |
| ----------- | ------------------------------------------------ | ----------------- | -------------------- |
| `<<`        | `friend ostream& operator<<(ostream&, const C&)` | `ostream&`        | Non-member           |
| `>>`        | `friend istream& operator>>(istream&, C&)`       | `istream&`        | Non-member           |
| `<`         | `bool operator<(const C&) const`                 | `bool`            | Member               |
| `==`        | `bool operator==(const C&) const`                | `bool`            | Member               |
| `=`         | `C& operator=(const C&)`                         | class reference   | Member               |
| `[]`        | `Type& operator[](int)`                          | element reference | Member               |
| `+`         | `C operator+(const C&) const`                    | class object      | Member               |
| `-`         | `C operator-(const C&) const`                    | class object      | Member               |
| `++` (pre)  | `C& operator++()`                                | class reference   | Member               |
| `++` (post) | `C operator++(int)`                              | class object      | Member               |
| `()`        | `ReturnType operator()(...)`                     | ANY               | Member               |

---
