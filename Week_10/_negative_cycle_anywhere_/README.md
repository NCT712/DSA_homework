# Negative cycle anywhere

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m rồi các cung u v w. In 1 nếu tồn tại chu trình trọng số âm. Tổng trung gian vừa long long.


[Đề tham khảo số 34](https://www.techiedelight.com/determine-negative-weight-cycle-graph)

## B. Ý tưởng

Khởi tạo 0 ở mọi đỉnh như nối từ siêu nguồn. Cập nhật ở lượt thứ n chứng tỏ tồn tại chu trình âm.

**Độ phức tạp** O(nm) thời gian, O(n+m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 2
1 2 -2
2 1 1
```

**Output**

```text
1
```
