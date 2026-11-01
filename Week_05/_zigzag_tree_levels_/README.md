# Zigzag tree levels

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

In từng tầng theo thứ tự luân phiên trái sang phải rồi phải sang trái.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 8](https://www.techiedelight.com/spiral-order-traversal-binary-tree)

## B. Ý tưởng

BFS gom từng tầng và đảo các tầng lẻ.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
8 1 2
4 3 4
12 -1 -1
2 -1 -1
6 -1 -1
```

**Output**

```text
8
12 4
2 6
```
