# Flood fill region

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, ma trận màu nguyên, rồi r c màu_mới. Tô thành phần bốn hướng chứa ô gốc.


[Đề tham khảo số 17](https://www.techiedelight.com/flood-fill-algorithm)

## B. Ý tưởng

Dùng BFS và đánh dấu ngay bằng màu mới. Nếu màu không đổi thì giữ nguyên ma trận.

**Độ phức tạp** O(nm) thời gian và bộ nhớ xấu nhất.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 3
1 1 2
1 2 1
0 0 9
```

**Output**

```text
9 9 2
9 2 1
```
