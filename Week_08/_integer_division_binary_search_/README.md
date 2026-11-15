# Integer division binary search

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập số bị chia không âm và số chia dương, cả hai vừa int32. In thương lấy phần nguyên không dùng phép chia theo số chia.


[Đề tham khảo số 15](https://www.techiedelight.com/division-two-numbers-using-binary-search-algorithm)

## B. Ý tưởng

Tìm nhị phân thương lớn nhất có tích với số chia không vượt số bị chia.

**Độ phức tạp** O(log a) thời gian.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
37 7
```

**Output**

```text
5
```
