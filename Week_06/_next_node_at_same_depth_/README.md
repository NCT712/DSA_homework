# Next node at same depth

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Nhập cây rồi chỉ số nút t. In chỉ số nút bên phải kế tiếp ở cùng tầng hoặc -1.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 14](https://www.techiedelight.com/find-next-node-in-same-level-binary-tree)

## B. Ý tưởng

Duyệt theo tầng, chỉ lấy phần tử kế tiếp nếu lượt BFS của tầng hiện tại còn nút.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
10 1 2
20 -1 -1
30 -1 -1
1
```

**Output**

```text
2
```
