# Generate balanced parentheses

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập số cặp n. In mọi chuỗi ngoặc cân bằng theo thứ tự từ điển.


[Đề tham khảo số 33](https://www.techiedelight.com/find-strings-given-length-containing-balanced-parentheses)

## B. Ý tưởng

Chỉ mở khi còn lượt mở và chỉ đóng khi đã mở nhiều hơn số đóng.

**Độ phức tạp** O(nCₙ) thời gian với Cₙ là số Catalan, O(n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
```

**Output**

```text
((()))
(()())
(())()
()(())
()()()
```
