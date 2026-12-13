# Iterative quicksort intervals

**Chủ đề** Sorting · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. Sắp bằng quicksort với ngăn xếp khoảng.


[Đề tham khảo số 7](https://www.techiedelight.com/iterative-implementation-of-quicksort)

## B. Ý tưởng

Phân hoạch Hoare theo hai đầu và đưa các khoảng con chưa xong vào ngăn xếp.

**Độ phức tạp** O(n log n) trung bình, O(n²) xấu nhất, O(n) bộ nhớ chặn trên.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
8 2 1 2 0 9
```

**Output**

```text
0 1 2 2 8 9
```
