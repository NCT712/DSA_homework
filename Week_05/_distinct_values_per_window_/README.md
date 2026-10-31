# Distinct values per window

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n k rồi n số, với 1 ≤ k ≤ n. In số giá trị khác nhau trong từng cửa sổ k.


[Đề tham khảo số 65](https://www.techiedelight.com/count-distinct-elements-every-sub-array-size-k-array)

## B. Ý tưởng

Thêm giá trị vào và bớt giá trị ra khỏi bảng tần suất khi trượt cửa sổ.

**Độ phức tạp** O(n) kỳ vọng, O(k) bộ nhớ phụ ngoài kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6 3
1 2 1 3 3 2
```

**Output**

```text
2 3 2 2
```
