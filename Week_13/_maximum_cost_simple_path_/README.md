# Maximum cost simple path

**Chủ đề** Queue · **Mức độ** Khó

## A. Đề bài

Nhập n ≤ 20, m, các cung u v w và s t. In chi phí lớn nhất của đường đi đơn hoặc NONE.


[Đề tham khảo số 25](https://www.techiedelight.com/maximum-cost-path-graph-source-destination)

## B. Ý tưởng

Hàng đợi liệt kê đường đi theo trạng thái đỉnh cuối và tập đỉnh đã qua. Không mở rộng đường đã tới đích.

**Độ phức tạp** Số trạng thái có thể tăng theo giai thừa của n.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 5
0 1 5
0 2 2
1 2 4
1 3 2
2 3 3
0 3
```

**Output**

```text
12
```
