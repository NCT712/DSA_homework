# Linked list merge sort

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập danh sách. In kết quả merge sort theo thứ tự tăng.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 17](https://www.techiedelight.com/merge-sort-singly-linked-list)

## B. Ý tưởng

Cắt nửa bằng hai con trỏ, sắp từng nửa và trộn bằng liên kết gốc.

**Độ phức tạp** O(n log n) thời gian, O(log n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6 4 9 3 2 4 0
```

**Output**

```text
0 2 3 4 4 9
```
