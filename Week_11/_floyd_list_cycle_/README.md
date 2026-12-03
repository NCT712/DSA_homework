# Floyd list cycle

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập danh sách rồi chỉ số nút mà đuôi trỏ tới, -1 nếu đuôi rỗng. In vị trí đầu chu trình hoặc -1.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 30](https://www.techiedelight.com/detect-cycle-linked-list-floyds-cycle-detection-algorithm)

## B. Ý tưởng

Hai con trỏ có tốc độ khác nhau gặp trong chu trình. Từ đó, cho một con trỏ về đầu và đi cùng tốc độ.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 1 2 3 4 5
2
```

**Output**

```text
2
```
