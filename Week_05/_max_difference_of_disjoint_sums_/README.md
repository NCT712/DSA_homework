# Max difference of disjoint sums

**Chủ đề** Array · **Mức độ** Khó

## A. Đề bài

Nhập n ≥ 2 và n số. In độ chênh lệch tuyệt đối lớn nhất giữa tổng hai đoạn rời.


[Đề tham khảo số 62](https://www.techiedelight.com/find-maximum-absolute-difference-subarrays)

## B. Ý tưởng

Kadane cực đại và cực tiểu ở hai phía của mỗi điểm tách.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
1 2 -5 4
```

**Output**

```text
9
```
