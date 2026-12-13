# Nearest marked cell distance

**Chủ đề** Queue · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và lưới ký tự M là mốc, X là tường, O là ô đi được. In khoảng cách bốn hướng từ từng ô tới mốc gần nhất, mặc định -1.


[Đề tham khảo số 26](https://www.techiedelight.com/find-shortest-distance-every-cell-landmine-maze)

## B. Ý tưởng

BFS đa nguồn từ mọi mốc. Lượt đến đầu tiên của mỗi ô cho khoảng cách tối thiểu.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
MOOX
OOXO
OOOM
```

**Output**

```text
0 1 2 -1
1 2 -1 1
2 2 1 0
```
