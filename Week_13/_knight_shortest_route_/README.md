# Knight shortest route

**Chủ đề** Queue · **Mức độ** Trung bình

## A. Đề bài

Nhập kích thước bàn n m và tọa độ 0-based sr sc tr tc. In số nước mã tối thiểu hoặc -1.


[Đề tham khảo số 3](https://www.techiedelight.com/chess-knight-problem-find-shortest-path-source-destination)

## B. Ý tưởng

BFS trên các ô, mỗi cạnh là một nước mã hợp lệ.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
8 8
0 0 7 7
```

**Output**

```text
6
```
