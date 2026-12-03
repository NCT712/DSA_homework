# Linked list peak valley order

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập danh sách. Sắp lại giá trị để a[0] ≥ a[1] ≤ a[2] ≥ a[3] và tiếp tục xen kẽ.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 35](https://www.techiedelight.com/rearrange-linked-list-alternating-high-low-values)

## B. Ý tưởng

Duyệt các cặp kề. Đổi giá trị khi quan hệ của cặp hiện tại sai để duy trì mẫu xen kẽ.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 1 4 3 9 7
```

**Output**

```text
4 1 9 3 7
```
