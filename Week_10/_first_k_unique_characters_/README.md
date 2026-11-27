# First k unique characters

**Chủ đề** Heap · **Mức độ** Trung bình

## A. Đề bài

Nhập k rồi chuỗi byte không có khoảng trắng. In k ký tự xuất hiện đúng một lần đầu tiên, hoặc ít hơn nếu thiếu.


[Đề tham khảo số 16](https://www.techiedelight.com/first-k-non-repeating-characters-string)

## B. Ý tưởng

Ghi vị trí xuất hiện đầu và số lần xuất hiện trong một lượt. Min-heap chọn vị trí nhỏ nhất trong các ký tự còn duy nhất.

**Độ phức tạp** O(n+σ+k log σ) thời gian, O(σ) bộ nhớ với σ là kích thước bảng ký tự.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 swiss
```

**Output**

```text
wi
```
