# Fill enclosed zero regions

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m dương và ma trận bit. Đổi các nhóm 0 không nối bốn hướng với biên thành 1.


[Đề tham khảo số 8](https://www.techiedelight.com/replace-occurrences-0-not-surrounded-1-binary-matrix)

## B. Ý tưởng

BFS từ các ô 0 ở biên để giữ vùng thông ra ngoài, rồi đổi các ô 0 chưa được đánh dấu.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 4
1 1 1 1
1 0 0 1
1 1 0 1
0 1 1 1
```

**Output**

```text
1 1 1 1
1 1 1 1
1 1 1 1
0 1 1 1
```
