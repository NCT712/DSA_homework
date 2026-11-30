# Reverse linked list groups

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập danh sách rồi k dương. Đảo từng nhóm k nút, gồm cả nhóm cuối nếu thiếu.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 21](https://www.techiedelight.com/reverse-every-k-nodes-of-a-linked-list)

## B. Ý tưởng

Đảo liên kết trong nhóm hiện tại rồi nối đuôi của nhóm với kết quả tiếp theo.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
7 1 2 3 4 5 6 7
3
```

**Output**

```text
3 2 1 6 5 4 7
```
