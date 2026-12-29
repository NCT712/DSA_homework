# Levenshtein edit distance

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập hai chuỗi trên hai dòng. In số lần chèn, xóa, thay tối thiểu để chuyển chuỗi đầu thành chuỗi sau.


[Đề tham khảo số 66](https://www.techiedelight.com/levenshtein-distance-edit-distance-problem)

## B. Ý tưởng

DP so ba thao tác tại mỗi cặp tiền tố và nén còn một hàng.

**Độ phức tạp** O(nm) thời gian, O(m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
kitten
sitting
```

**Output**

```text
3
```
