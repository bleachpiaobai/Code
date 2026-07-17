# **C风格字符串 —— char数组**

## **1. 定义与初始化**

C风格字符串本质是字符数组，以空字符 `\0` 结尾。

```cpp
#include <iostream>
using namespace std;

int main() {
    char str1[] = "hello";           // 自动添加 \0，长度6
    char str2[] = {'h', 'e', 'l', 'l', 'o', '\0'};  // 手动加 \0
    char str3[10] = "hello";         // 指定长度，剩余填充 \0
    
    cout << str1 << endl;  // 输出: hello
    cout << str2 << endl;  // 输出: hello
    cout << sizeof(str1) << endl;  // 输出: 6（包含 \0）
    return 0;
}
```

> **注意**：字符数组长度至少比字符串长度多1，用于存储结尾的 `\0`。

## **2. 常用操作**

需要包含 `<cstring>` 头文件。

```cpp
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[20] = "hello";
    char str2[20] = "world";
    
    cout << strlen(str1) << endl;           // 输出: 5（不计 \0）
    
    strcpy(str1, str2);                     // 将 str2 复制到 str1
    cout << str1 << endl;                   // 输出: world
    
    strcat(str1, "!!!");                    // 拼接
    cout << str1 << endl;                   // 输出: world!!!
    
    cout << strcmp("abc", "abd") << endl;   // 输出: -1（比较字典序）
    return 0;
}
```

| 函数 | 说明 |
|:----:|:----:|
| `strlen(s)` | 返回字符串长度（不含 `\0`） |
| `strcpy(dest, src)` | 字符串复制 |
| `strcat(dest, src)` | 字符串拼接 |
| `strcmp(s1, s2)` | 比较字典序（相等返回0） |

## **3. 小结**

| 概念 | 说明 |
|:----:|:----:|
| C风格字符串 | `char` 数组，以 `\0` 结尾 |
| 长度 | 数组大小 = 字符数 + 1（`\0`） |
| 头文件 | `#include <cstring>` |
| C++推荐 | 使用 `std::string` 代替C风格字符串 |
