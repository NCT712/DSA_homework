# Binary tree diameter

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

In chiều dài đường đi dài nhất của cây theo số cạnh.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 22](https://www.techiedelight.com/find-diameter-of-a-binary-tree)

## B. Ý tưởng

Hậu tự trả chiều cao và dùng tổng chiều cao hai con để cập nhật đường đi qua nút.

**Độ phức tạp** O(n) thời gian, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
1 1 2
2 3 -1
3 -1 -1
4 -1 -1
```

**Output**

```text
3
```
