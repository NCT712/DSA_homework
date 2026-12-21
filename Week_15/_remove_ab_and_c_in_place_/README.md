# Remove ab and c in place

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi. Xóa mỗi C và mọi cặp AB, kể cả cặp mới liền kề sau khi xóa. In chuỗi cuối.


[Đề tham khảo số 18](https://www.techiedelight.com/inplace-remove-all-occurrences-ab-c-string)

## B. Ý tưởng

Một chỉ số ghi cho phép dùng chính chuỗi làm stack để hủy A ở đuôi khi gặp B.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
ACBAXBC
```

**Output**

```text
AXB
```
