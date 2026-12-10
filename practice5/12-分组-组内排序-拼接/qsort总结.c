/*
 * qsort 总结（C 语言）—— 以例子讲解为主
 *
 * 编译：gcc -O2 -Wall -o qsort总结 qsort总结.c
 * 运行：./qsort总结
 *
 * qsort 是 <stdlib.h> 里的通用排序函数，原型：
 *
 *     void qsort(void *base, size_t nmemb, size_t size,
 *                int (*compar)(const void *, const void *));
 *
 * 四个参数：
 *   base   —— 数组首地址（传数组名）
 *   nmemb  —— 元素个数（不是字节数！）
 *   size   —— 单个元素的字节数（常用 sizeof(类型)）
 *   compar —— 比较函数指针，由我们自己写，决定“谁大谁小”
 *
 * 比较函数的返回值规则（核心）：
 *   返回 负数  -> a 排在 b 前面
 *   返回 0     -> 两者相等，顺序无所谓
 *   返回 正数  -> a 排在 b 后面
 *
 * 记忆口诀：a - b 是升序，b - a 是降序。
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ============================================================
 * 例子 1：int 升序
 * ============================================================
 *
 * 比较函数固定格式：参数是两个 const void *（万能指针）。
 * void * 不能直接解引用，必须先转成真实类型指针，再 * 取值。
 *
 *   *(const int *)a
 *    └─┬─┘ └──┬──┘
 *      │      └── 把 void* 转成 int*（告诉编译器：这里存的是 int）
 *      └───────── 解引用，取出真正的 int 值
 *
 * 返回 a 的值 - b 的值：
 *   a=3, b=7 -> 3-7 = -4（负数）-> 3 排前面
 *   a=9, b=2 -> 9-2 =  7（正数）-> 9 排后面
 * 结果：小的在前 = 升序。
 */
int cmp_int_asc(const void *a, const void *b) {
    return *(const int *)a - *(const int *)b;
}

/* ============================================================
 * 例子 2：int 降序
 * ============================================================
 *
 * 只是把减法反过来：b - a。
 *   a=3, b=7 -> 7-3 = 4（正数）-> a 排后面 -> 大的在前 = 降序。
 */
int cmp_int_desc(const void *a, const void *b) {
    return *(const int *)b - *(const int *)a;
}

/* ============================================================
 * 例子 3：long long（防止相减溢出）
 * ============================================================
 *
 * 如果两个数都很大（比如 2e9 和 -2e9），直接相减会溢出 int，
 * 得到错误的正负号，排序就乱了。
 *
 * 安全写法：只返回 -1 / 0 / 1，不做减法。
 *   (x > y) 为真得 1，为假得 0；
 *   (x < y) 同理。
 *   x > y  -> 1 - 0 =  1（正数，x 在后）
 *   x < y  -> 0 - 1 = -1（负数，x 在前）
 *   x == y -> 0 - 0 =  0
 */
int cmp_ll(const void *a, const void *b) {
    long long x = *(const long long *)a;
    long long y = *(const long long *)b;
    return (x > y) - (x < y);
}

/* ============================================================
 * 例子 4：double（不能用减法）
 * ============================================================
 *
 * 浮点数相减可能因精度问题得到极小值，甚至被当成 0，
 * 导致比较结果不稳定。所以同样用 (x > y) - (x < y)。
 */
int cmp_double(const void *a, const void *b) {
    double x = *(const double *)a;
    double y = *(const double *)b;
    return (x > y) - (x < y);
}

/* ============================================================
 * 例子 5：结构体（按某个成员排序）
 * ============================================================
 *
 * 先把 void* 转成结构体指针，再用 -> 取成员。
 * 下面按 score 升序；若 score 相同，再按 id 升序（第二关键字）。
 */
typedef struct {
    int id;
    int score;
} Student;

int cmp_student(const void *a, const void *b) {
    const Student *p = (const Student *)a;
    const Student *q = (const Student *)b;
    if (p->score != q->score) {
        return p->score - q->score;   /* 主关键字：分数升序 */
    }
    return p->id - q->id;             /* 次关键字：id 升序 */
}

/* ============================================================
 * 例子 6：字符串数组（char * 的数组）
 * ============================================================
 *
 * 注意：数组元素类型是 char *，所以 a、b 指向的是 char *，
 * 要转成 char ** 再解引用，得到 char *，最后交给 strcmp。
 *
 *   *(const char **)a  ->  取出一个字符串（char *）
 *   strcmp(s1, s2)     ->  字典序比较，正好符合 qsort 的返回值规则
 */
int cmp_str(const void *a, const void *b) {
    return strcmp(*(const char **)a, *(const char **)b);
}

/* ============================================================
 * 辅助：打印 int 数组
 * ============================================================ */
static void print_ints(const char *title, const int *a, int n) {
    printf("%s", title);
    for (int i = 0; i < n; i++) {
        if (i > 0) putchar(' ');
        printf("%d", a[i]);
    }
    putchar('\n');
}

int main(void) {
    /* ---------- 例子 1：int 升序 ---------- */
    int a1[] = {4, 7, 2, 1, 0, 3, 6, 9, 5, 8};
    int n1 = sizeof(a1) / sizeof(a1[0]);
    qsort(a1, n1, sizeof(int), cmp_int_asc);
    print_ints("int 升序: ", a1, n1);
    /* 输出：0 1 2 3 4 5 6 7 8 9 */

    /* ---------- 例子 2：int 降序 ---------- */
    int a2[] = {4, 7, 2, 1, 0, 3, 6, 9, 5, 8};
    int n2 = sizeof(a2) / sizeof(a2[0]);
    qsort(a2, n2, sizeof(int), cmp_int_desc);
    print_ints("int 降序: ", a2, n2);
    /* 输出：9 8 7 6 5 4 3 2 1 0 */

    /* ---------- 例子 3：long long ---------- */
    long long a3[] = {2000000000LL, -2000000000LL, 0, 1234567890123LL};
    int n3 = sizeof(a3) / sizeof(a3[0]);
    qsort(a3, n3, sizeof(long long), cmp_ll);
    printf("long long 升序: ");
    for (int i = 0; i < n3; i++) {
        if (i > 0) putchar(' ');
        printf("%lld", a3[i]);
    }
    putchar('\n');
    /* 输出：-2000000000 0 2000000000 1234567890123 */

    /* ---------- 例子 4：double ---------- */
    double a4[] = {3.14, -2.5, 0.0, 1.414, 2.718};
    int n4 = sizeof(a4) / sizeof(a4[0]);
    qsort(a4, n4, sizeof(double), cmp_double);
    printf("double 升序: ");
    for (int i = 0; i < n4; i++) {
        if (i > 0) putchar(' ');
        printf("%.3f", a4[i]);
    }
    putchar('\n');
    /* 输出：-2.500 0.000 1.414 2.718 3.140 */

    /* ---------- 例子 5：结构体 ---------- */
    Student s[] = {
        {1, 90}, {2, 75}, {3, 90}, {4, 60}, {5, 75}
    };
    int n5 = sizeof(s) / sizeof(s[0]);
    qsort(s, n5, sizeof(Student), cmp_student);
    printf("结构体按分数升序（同分按 id）:\n");
    for (int i = 0; i < n5; i++) {
        printf("  id=%d score=%d\n", s[i].id, s[i].score);
    }
    /* 输出顺序：id=4(60) id=2(75) id=5(75) id=1(90) id=3(90) */

    /* ---------- 例子 6：字符串 ---------- */
    const char *strs[] = {"banana", "apple", "cherry", "date"};
    int n6 = sizeof(strs) / sizeof(strs[0]);
    qsort(strs, n6, sizeof(char *), cmp_str);
    printf("字符串字典序: ");
    for (int i = 0; i < n6; i++) {
        if (i > 0) putchar(' ');
        printf("%s", strs[i]);
    }
    putchar('\n');
    /* 输出：apple banana cherry date */

    return 0;
}

/* ============================================================
 * 易错点速查
 * ============================================================
 *
 * 1. 忘记 #include <stdlib.h>。
 * 2. nmemb 和 size 写反：
 *      错：qsort(a, sizeof(int), n, cmp);
 *      对：qsort(a, n, sizeof(int), cmp);
 * 3. 比较函数里忘记强制转换，直接 *a —— void* 不能解引用。
 * 4. 用 a - b 排 double / long long —— 可能溢出或精度丢失，
 *    改用 (x > y) - (x < y)。
 * 5. 比较函数只返回 0/1（bool）—— 必须返回负数/0/正数三态。
 * 6. 以为 qsort 稳定 —— 它不稳定；需要稳定时加“原始下标”做第二关键字。
 * 7. 字符串数组比较时转错类型 —— 元素是 char*，要转成 char** 再解引用。
 *
 * 复杂度：平均 O(n log n)，最坏 O(n^2)，空间 O(log n)，不稳定。
 * ============================================================ */
