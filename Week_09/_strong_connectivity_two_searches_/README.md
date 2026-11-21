# Strong connectivity two searches

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương, m và các cung. In 1 nếu mọi đỉnh tới được mọi đỉnh khác.


[Đề tham khảo số 24](https://www.techiedelight.com/check-given-graph-strongly-connected-not)

## B. Ý tưởng

Từ gốc 0 phải tới được mọi đỉnh trong cả đồ thị gốc và đồ thị đảo.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
0 1
1 2
2 0
```

**Output**

```text
1
```
