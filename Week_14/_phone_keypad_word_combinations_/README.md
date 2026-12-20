# Phone keypad word combinations

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi chữ số 2 đến 9. In mọi từ tạo từ bàn phím điện thoại.


[Đề tham khảo số 12](https://www.techiedelight.com/find-possible-combinations-words-formed-from-mobile-keypad)

## B. Ý tưởng

Quay lui, tại mỗi chữ số thêm từng ký tự của phím tương ứng.

**Độ phức tạp** O(n·4^n) thời gian chặn trên, O(n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
23
```

**Output**

```text
ad
ae
af
bd
be
bf
cd
ce
cf
```
