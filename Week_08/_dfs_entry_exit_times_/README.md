# Dfs entry exit times

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và m cung đánh chỉ số từ 0. In thời điểm vào và ra của từng đỉnh khi DFS theo thứ tự nhập cạnh.


[Đề tham khảo số 8](https://www.techiedelight.com/arrival-departure-time-vertices-dfs)

## B. Ý tưởng

Tăng đồng hồ ở cả sự kiện vào và rời. Khởi động lại từ mỗi đỉnh chưa thăm.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 2
0 1
0 2
```

**Output**

```text
0 5
1 2
3 4
```
