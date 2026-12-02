# Linked list palindrome

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập danh sách. In 1 nếu đọc xuôi ngược giống nhau, ngược lại 0.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 27](https://www.techiedelight.com/check-if-linked-list-is-palindrome)

## B. Ý tưởng

Tìm giữa, đảo nửa sau để đối chiếu rồi đảo lại để phục hồi liên kết.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 1 4 7 4 1
```

**Output**

```text
1
```
