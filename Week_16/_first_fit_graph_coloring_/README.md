# First fit graph coloring

**Chủ đề** Greedy · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và các cạnh đồ thị đơn vô hướng. In màu của từng đỉnh khi tô lần lượt theo chỉ số bằng màu nhỏ nhất hợp lệ (từ 0).


[Đề tham khảo số 5](https://www.techiedelight.com/greedy-coloring-graph)

## B. Ý tưởng

Đánh dấu màu của hàng xóm đã tô bằng số hiệu lượt để không cần đặt lại cả mảng màu.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 4
0 1
1 2
2 3
3 0
```

**Output**

```text
0 1 0 1
```
