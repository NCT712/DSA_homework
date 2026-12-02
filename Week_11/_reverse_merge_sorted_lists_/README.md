# Reverse merge sorted lists

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập hai danh sách tăng. Trộn tại chỗ và in một danh sách giảm.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 24](https://www.techiedelight.com/merge-two-sorted-linked-lists-end)

## B. Ý tưởng

Luôn lấy đầu nhỏ hơn, rồi đặt nút đó vào đầu danh sách kết quả.

**Độ phức tạp** O(n+m) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 2 4 6
3 1 3 8
```

**Output**

```text
8 6 4 3 2 1
```
