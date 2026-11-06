# Vertical tree sums

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

In tổng theo từng cột, từ cột trái nhất đến phải nhất.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 30](https://www.techiedelight.com/find-vertical-sum-given-binary-tree)

## B. Ý tưởng

DFS dịch cột sang trái hoặc phải khi xuống con và cộng dồn theo cột.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
1 1 2
2 -1 3
3 -1 -1
4 -1 -1
```

**Output**

```text
2 5 3
```
