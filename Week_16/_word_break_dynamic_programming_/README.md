# Word break dynamic programming

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập từ s, n và n từ trong từ điển. In 1 nếu tách s thành các từ hợp lệ.


[Đề tham khảo số 63](https://www.techiedelight.com/word-break-problem)

## B. Ý tưởng

DP trên độ dài tiền tố. Từ một tiền tố đã tách được, nối mỗi từ khớp ký tự kế tiếp.

**Độ phức tạp** O(L nhân tổng chiều dài từ điển) thời gian, O(L) bộ nhớ phụ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
applepenapple 2 apple pen
```

**Output**

```text
1
```
