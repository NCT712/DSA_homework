# Classify directed dfs edges

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và m cung 0-based. In loại từng cung theo thứ tự DFS.


[Đề tham khảo số 9](https://www.techiedelight.com/types-edges-involved-dfs-relation)

## B. Ý tưởng

Màu trắng cho cạnh cây, màu xám cho cạnh ngược. Với đích đen, so thời điểm vào để phân biệt cạnh xuôi và cạnh chéo.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
0 1
1 2
2 0
0 2
```

**Output**

```text
0 1 TREE
1 2 TREE
2 0 BACK
0 2 FORWARD
```
