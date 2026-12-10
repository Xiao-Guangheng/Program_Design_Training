# 程序设计训练 · 题解与学习笔记

> 武汉科技大学 · 计算机专业 · 大二上学期《程序设计训练》课程

本仓库收录了《程序设计训练》课程中 PTA 习题的参考代码与学习总结，希望能帮助学弟学妹们少走弯路，顺利通过这门课，并真正掌握 C 语言程序设计的基本功。

> **收录范围**：目前只整理了**后三章（程序设计训练 3、4、5）**的作业。前两章作业比较基础、难度不大，因此没有单独做讲解。

题目原文发布在 **PTA（拼题 A）** 平台上，仓库中的 `题目/` 目录保存了题目截图，方便离线查看。

---

## 📚 关于这门课

《程序设计训练》是计算机专业大二上学期的一门实践类课程，以 PTA 平台上的编程题为主要训练内容。题目覆盖了从基础语法到常见算法的多个层次，重点考察：

- 数组、字符串与结构体的使用
- 排序与查找（冒泡、选择、`qsort`、二分查找）
- 高精度运算（大整数加、减、除法）
- 栈的应用（括号匹配、进制转换）
- 模拟类题目与边界情况处理


---

## 📂 仓库结构

```text
Program_Design_Training/
├── practice4/                 # 程序设计训练 4（题目截图已收录，题解待补充）
├── practice5/                 # 程序设计训练 5 的题解
│   ├── 1-通讯录排序/
│   │   ├── contact_sort.c     # C 语言实现
│   │   ├── contact_sort.py    # Python 实现
│   │   └── 结构体题目总结.md   # 知识点总结
│   ├── ...
├── 题目/                      # PTA 题目截图（第 3~5 章）
│   ├── 程序设计训练3/
│   ├── 程序设计训练4/
│   └── 程序设计训练5/
└── README.md
```

每个题目文件夹通常包含：

| 文件 | 说明 |
| --- | --- |
| `*.c` | C 语言参考实现（主要） |
| `*.py` | Python 参考实现（部分题目） |
| `*总结.md` | 该题涉及的知识点与易错点总结 |

---

## 📝 题目索引（程序设计训练 5）

| # | 题目 | 主要考点 | 代码 | 笔记 |
| --- | --- | --- | --- | --- |
| 1 | 通讯录排序 | 结构体、冒泡排序 | [C](practice5/1-通讯录排序/contact_sort.c) / [Py](practice5/1-通讯录排序/contact_sort.py) | [总结](practice5/1-通讯录排序/结构体题目总结.md) |
| 2 | 一帮一 | 数组、配对 | [C](practice5/2-一帮一/one_for_one.c) | — |
| 3 | 考试座位号 | 结构体、查找 | [C](practice5/3-考试座位号/exam_seat.c) | — |
| 4 | 折半查找 | 二分查找 | [C](practice5/4-折半查找/binary_search.c) / [Py](practice5/4-折半查找/binary_search.py) | — |
| 5 | 两个有序序列的中位数 | 二分 / 归并思想 | [C](practice5/5-两个有序序列的中位数/median.c) / [Py](practice5/5-两个有序序列的中位数/median.py) | — |
| 6 | 二分查找法之过程 | 二分查找过程模拟 | [C](practice5/6-二分查找法之过程/binary_search_process.c) | — |
| 7 | 老板的作息表 | 时间区间处理、模拟 | [C](practice5/7-老板的作息表/boss_schedule.c) / [Py](practice5/7-老板的作息表/boss_schedule.py) | [总结](practice5/7-老板的作息表/老板的作息表总结.md) |
| 8 | 求 a 除以 b 的高精度值 | 高精度除法 | [C](practice5/8-求a除以b的高精度值/div_precision.c) / [Py](practice5/8-求a除以b的高精度值/div_precision.py) | [总结](practice5/8-求a除以b的高精度值/求a除以b的高精度值总结.md) |
| 9 | 高精度减法 | 大整数减法 | [C](practice5/9-高精度减法/big_sub.c) / [Py](practice5/9-高精度减法/big_sub.py) | [总结](practice5/9-高精度减法/高精度减法总结.md) |
| 10 | 大整数加法 | 大整数加法 | [C](practice5/10-大整数加法/big_add.c) / [Py](practice5/10-大整数加法/big_add.py) | [总结](practice5/10-大整数加法/大整数加法总结.md) |
| 11 | 求 N 的阶乘 | 高精度乘法 | [C](practice5/11-求N的阶乘/factorial.c) / [Py](practice5/11-求N的阶乘/factorial.py) | [总结](practice5/11-求N的阶乘/求N的阶乘总结.md) |
| 12 | 分组-组内排序-拼接 | 排序、`qsort` | [C](practice5/12-分组-组内排序-拼接/odd_even_sort.c) / [Py](practice5/12-分组-组内排序-拼接/odd_even_sort.py) | [总结](practice5/12-分组-组内排序-拼接/奇偶数分开排序总结.md) |
| 13 | 选择排序 | 选择排序 | [C](practice5/13-选择排序/selection_sort.c) / [Py](practice5/13-选择排序/selection_sort.py) | [总结](practice5/13-选择排序/选择排序总结.md) |
| — | 十进制转化为任意进制（栈） | 栈、进制转换 | [C](practice5/十进制转化为任意进制-栈/decimal_to_base.c) / [Py](practice5/十进制转化为任意进制-栈/decimal_to_base.py) | [总结](practice5/十进制转化为任意进制-栈/栈与进制转换总结.md) |
| — | 括号匹配（栈） | 栈 | [C](practice5/括号匹配-栈/bracket_match.c) / [Py](practice5/括号匹配-栈/bracket_match.py) | [总结](practice5/括号匹配-栈/栈与括号匹配总结.md) |

> 题目原文请见 [`题目/`](题目) 目录下的截图。

---

## 🚀 如何运行

### C 语言

需要安装 `gcc`：

```bash
gcc -std=c11 -Wall -Wextra -O2 contact_sort.c -o contact_sort
./contact_sort
```

在 VS Code 中也可以直接使用仓库自带的构建任务（`.vscode/tasks.json`）：打开 `.c` 文件后按 `Ctrl+Shift+B` 即可编译。

### Python

需要 Python 3：

```bash
python3 contact_sort.py
```

---

## 💡 使用建议

1. **先独立思考**：拿到题目先自己分析输入输出、边界条件，尝试写出第一版代码。
2. **再对照题解**：重点看思路和易错点，而不是直接复制。
3. **注意边界情况**：PTA 的测试点经常包含空输入、前导零、负数、超长数据等情况。
4. **善用总结文档**：每个 `*总结.md` 都整理了该题型的通用模板和常见坑。
5. **多语言对照**：同一题目的 C 与 Python 实现可以对照阅读，理解不同语言的写法差异。

---

## ⚠️ 说明

- 本仓库代码为个人学习过程中的参考实现，**不保证是唯一或最优解法**，也不保证能通过 PTA 上的全部测试点。
- 题目版权归 PTA 平台及出题方所有，仓库中的题目截图仅用于学习交流。
- 请遵守课程学术诚信要求，**独立完成作业与考试**。题解仅作学习参考。

---

## 🤝 贡献

欢迎学弟学妹补充新的题目、优化代码或完善笔记：

1. Fork 本仓库
2. 新建分支：`git checkout -b feat/题目名称`
3. 提交修改：`git commit -m "add: 题目名称"`
4. 发起 Pull Request

如果这份仓库对你有帮助，欢迎点一个 ⭐ Star！
