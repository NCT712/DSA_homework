# Merge sorted linked lists

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập hai danh sách đã tăng. Gộp bằng nối lại nút rồi in kết quả.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 16](https://www.techiedelight.com/merge-given-sorted-linked-lists)

## B. Ý tưởng

Chèn đầu nhỏ hơn vào đuôi kết quả cho đến khi một danh sách cạn.

**Độ phức tạp** O(n+m) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 1 4 8
3 2 3 9
```

**Output**

```text
1 2 3 4 8 9
```
