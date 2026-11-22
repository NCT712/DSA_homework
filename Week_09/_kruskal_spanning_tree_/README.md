# Kruskal spanning tree

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương, m và m cạnh vô hướng u v w. In trọng số cây khung nhỏ nhất hoặc DISCONNECTED.


[Đề tham khảo số 27](https://www.techiedelight.com/kruskals-algorithm-for-finding-minimum-spanning-tree)

## B. Ý tưởng

Sắp cạnh theo trọng số và dùng DSU chỉ lấy cạnh nối hai thành phần khác nhau.

**Độ phức tạp** O(m log m) thời gian, O(n+m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 4
0 1 1
1 2 3
0 2 2
2 3 4
```

**Output**

```text
7
```
