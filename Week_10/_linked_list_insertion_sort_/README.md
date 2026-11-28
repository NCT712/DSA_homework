# Linked list insertion sort

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Sắp danh sách liên kết đơn tăng dần bằng nối lại nút.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 9](https://www.techiedelight.com/given-linked-list-change-sorted-order)

## B. Ý tưởng

Duy trì danh sách kết quả có thứ tự và chèn từng nút vào đúng khe.

**Độ phức tạp** O(n²) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 4 1 7 2 1
```

**Output**

```text
1 1 2 4 7
```
