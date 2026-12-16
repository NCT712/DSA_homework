# Redundant expression parentheses

**Chủ đề** Stack · **Mức độ** Trung bình

## A. Đề bài

Nhập biểu thức ngoặc tròn cân bằng với toán tử hai ngôi. In 1 nếu một cặp ngoặc không chứa toán tử trực tiếp, ngược lại in 0.


[Đề tham khảo số 4](https://www.techiedelight.com/find-duplicate-parenthesis-expression)

## B. Ý tưởng

Mỗi dấu mở thêm một khung. Đóng khung chưa gặp toán tử cho thấy ngoặc thừa.

**Độ phức tạp** O(n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
((a+b)*c)
```

**Output**

```text
0
```
