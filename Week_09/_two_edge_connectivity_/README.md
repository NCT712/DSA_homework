# Two edge connectivity

**Chủ đề** Graphs · **Mức độ** Khó

## A. Đề bài

Nhập n m và m cạnh vô hướng, n dương. In 1 nếu liên thông và không có cầu.


[Đề tham khảo số 19](https://www.techiedelight.com/2-edge-connectivity-graph)

## B. Ý tưởng

DFS low-link dùng mã cạnh để phân biệt cạnh cha với cạnh song song. Cạnh cây là cầu khi low của con cao hơn thời điểm vào của cha.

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
