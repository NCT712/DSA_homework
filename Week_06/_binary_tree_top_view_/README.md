# Binary tree top view

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

In cây nhìn từ trên xuống, theo thứ tự cột trái đến phải.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 13](https://www.techiedelight.com/print-top-view-binary-tree)

## B. Ý tưởng

BFS bảo đảm nút đầu tiên ở mỗi tọa độ ngang có độ sâu nhỏ nhất.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
1 1 2
2 -1 3
3 4 -1
4 -1 -1
5 -1 -1
```

**Output**

```text
2 1 3
```
