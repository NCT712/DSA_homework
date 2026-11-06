# Diagonal tree sums

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

In tổng các đường chéo theo thứ tự từ gốc trở xuống, nhánh phải cùng lớp, nhánh trái xuống lớp.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 32](https://www.techiedelight.com/find-diagonal-sum-given-binary-tree)

## B. Ý tưởng

DFS truyền số đường chéo để cộng trực tiếp vào vị trí tương ứng.

**Độ phức tạp** O(n) thời gian, O(h) bộ nhớ.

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
4 6
```
