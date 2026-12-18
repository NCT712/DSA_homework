# Rotated palindrome check

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập một chuỗi không rỗng. In 1 nếu một phép xoay tạo palindrome.


[Đề tham khảo số 1](https://www.techiedelight.com/check-given-string-rotated-palindrome-not)

## B. Ý tưởng

Dùng biểu diễn chuỗi lặp vòng và kiểm tra hai đầu của từng cửa sổ dài n.

**Độ phức tạp** O(n²) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
aab
```

**Output**

```text
1
```
