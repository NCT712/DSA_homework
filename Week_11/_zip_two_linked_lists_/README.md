# Zip two linked lists

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập hai danh sách. In danh sách lấy luân phiên nút của hai bên, rồi nối phần dư.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 15](https://www.techiedelight.com/merge-alternate-nodes-two-linked-lists)

## B. Ý tưởng

Mỗi bước tháo nút đầu của một bên và chuyển sang đuôi kết quả.

**Độ phức tạp** O(n+m) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 1 3 5
2 2 4
```

**Output**

```text
1 2 3 4 5
```
