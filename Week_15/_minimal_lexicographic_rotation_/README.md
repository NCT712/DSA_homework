# Minimal lexicographic rotation

**Chủ đề** String · **Mức độ** Khó

## A. Đề bài

Nhập một chuỗi. In phép xoay nhỏ nhất theo từ điển.


[Đề tham khảo số 32](https://www.techiedelight.com/find-lexicographically-minimal-string-rotation)

## B. Ý tưởng

So sánh hai điểm bắt đầu, bỏ toàn bộ nhóm điểm đã thua khi gặp ký tự khác nhau.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ ngoài kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
caba
```

**Output**

```text
abac
```
