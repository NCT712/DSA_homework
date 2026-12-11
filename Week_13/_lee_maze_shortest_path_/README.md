# Lee maze shortest path

**Chủ đề** Queue · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, ma trận 1 đi được và 0 bị chặn, rồi tọa độ nguồn và đích từ 0. In số bước ngắn nhất hoặc -1.


[Đề tham khảo số 4](https://www.techiedelight.com/lee-algorithm-shortest-path-in-a-maze)

## B. Ý tưởng

Lee dùng BFS bốn hướng với khoảng cách của tầng. Loại ô chặn trước khi đưa vào hàng đợi.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
1 0 1
1 1 1
0 0 1
0 0 2 2
```

**Output**

```text
4
```
