# Union find queries

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n q. Mỗi dòng U a b hợp nhất hoặc Q a b hỏi hai đỉnh 0-based cùng tập. In 1 hoặc 0 cho mỗi Q.


[Đề tham khảo số 22](https://www.techiedelight.com/disjoint-set-data-structure-union-find-algorithm)

## B. Ý tưởng

DSU nén đường và gộp cây nhỏ vào cây lớn.

**Độ phức tạp** O((n+q) α(n)) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 4
Q 0 1
U 0 1
U 1 2
Q 0 2
```

**Output**

```text
0
1
```
