# All distinct palindromic substrings

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi. In mọi đoạn palindrome khác nhau theo thứ tự từ điển.


[Đề tham khảo số 11](https://www.techiedelight.com/find-possible-palindromic-substrings-string)

## B. Ý tưởng

Mở rộng quanh mọi tâm và khử trùng bằng tập có thứ tự.

**Độ phức tạp** O(n³ log n) chặn trên tính cả sao chép chuỗi.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
aaa
```

**Output**

```text
a
aa
aaa
```
