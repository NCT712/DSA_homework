# Matrix exact jump route

**Chủ đề** Queue · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, ma trận bước nhảy không âm và sr sc tr tc. Từ ô có giá trị k chỉ được nhảy đúng k ô theo một hướng chính. In số bước hoặc -1.


[Đề tham khảo số 8](https://www.techiedelight.com/find-shortest-path-source-destination-matrix-satisfies-given-constraints)

## B. Ý tưởng

BFS tạo tối đa bốn đích từ mỗi ô, kiểm tra chúng trong biên trước khi thêm hàng đợi.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
2 1 1
1 1 1
1 1 1
0 0 2 2
```

**Output**

```text
3
```
