# Longest consecutive matrix path

**Chủ đề** Matrix · **Mức độ** Khó

## A. Đề bài

Nhập n m dương và ma trận. In độ dài đường bốn hướng dài nhất mà mỗi bước tăng giá trị đúng 1.


[Đề tham khảo số 30](https://www.techiedelight.com/find-longest-sequence-formed-adjacent-numbers-matrix)

## B. Ý tưởng

Quan hệ tăng nghiêm ngặt tạo DAG. DFS có memo ghi chiều dài tốt nhất xuất phát tại từng ô.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
1 2 9
5 3 8
4 6 7
```

**Output**

```text
4
```
