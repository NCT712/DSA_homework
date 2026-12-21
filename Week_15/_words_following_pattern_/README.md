# Words following pattern

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập mẫu, n và n từ. In các từ có cùng mẫu lặp ký tự với mẫu.


[Đề tham khảo số 14](https://www.techiedelight.com/find-words-that-follows-given-pattern)

## B. Ý tưởng

Mã hóa mỗi ký tự bằng thứ tự của lần xuất hiện đầu. Hai chuỗi khớp khi các dãy mã giống nhau.

**Độ phức tạp** O(tổng chiều dài) thời gian, O(σ+L) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
abb 5
egg add foo bar paper
```

**Output**

```text
egg
add
foo
```
