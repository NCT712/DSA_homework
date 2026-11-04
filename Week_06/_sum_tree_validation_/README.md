# Sum tree validation

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

In 1 nếu mọi nút không phải lá bằng tổng các hậu duệ, hoặc 0.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 19](https://www.techiedelight.com/check-given-binary-tree-sum-tree-not)

## B. Ý tưởng

Tính tổng cây con ở hậu tự và so sánh tại mỗi nút trong.

**Độ phức tạp** O(n) thời gian, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
6 1 2
2 -1 -1
4 -1 -1
```

**Output**

```text
1
```
