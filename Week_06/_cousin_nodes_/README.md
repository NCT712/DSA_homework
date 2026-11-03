# Cousin nodes

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Nhập cây rồi hai chỉ số nút hợp lệ. In 1 nếu cùng độ sâu nhưng khác cha, ngược lại in 0.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 16](https://www.techiedelight.com/determine-two-nodes-are-cousins)

## B. Ý tưởng

DFS ghi độ sâu và cha trước khi duyệt các con.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
0 1 2
1 3 -1
2 -1 4
3 -1 -1
4 -1 -1
3 4
```

**Output**

```text
1
```
