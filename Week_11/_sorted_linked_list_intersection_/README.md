# Sorted linked list intersection

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập hai danh sách tăng. In giao của hai đa tập với tần suất nhỏ hơn ở mỗi bên.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 18](https://www.techiedelight.com/intersection-two-given-sorted-linked-lists)

## B. Ý tưởng

Đi hai con trỏ. Giá trị nhỏ hơn không thể khớp với phần còn lại của danh sách đối diện.

**Độ phức tạp** O(n+m) thời gian, O(k) bộ nhớ kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 1 2 2 4 8
4 2 2 3 8
```

**Output**

```text
2 2 8
```
