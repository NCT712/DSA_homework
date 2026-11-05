# Distance between tree nodes

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Nhập cây rồi hai chỉ số hợp lệ. In số cạnh giữa hai nút.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 29](https://www.techiedelight.com/distance-between-given-pairs-of-nodes-binary-tree)

## B. Ý tưởng

Ghi cha và độ sâu, sau đó nâng nút sâu hơn lên cho tới khi hai chỉ số trùng.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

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
3 2
```

**Output**

```text
3
```
