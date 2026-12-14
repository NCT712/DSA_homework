# Hoare partition quicksort

**Chủ đề** Sorting · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In dãy tăng bằng hai biên phân hoạch Hoare.


[Đề tham khảo số 10](https://www.techiedelight.com/quick-sort-using-hoares-partitioning-scheme)

## B. Ý tưởng

Hai chỉ số tìm phần tử sai phía và đổi chỗ. Điểm giao là điểm chia, không cố định vị trí pivot.

**Độ phức tạp** O(n log n) trung bình, O(n²) xấu nhất, O(log n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
7
4 8 1 4 0 2 2
```

**Output**

```text
0 1 2 2 4 4 8
```
