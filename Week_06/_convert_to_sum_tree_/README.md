# Convert to sum tree

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Thay giá trị mỗi nút bằng tổng các hậu duệ. In giá trị mới theo thứ tự chỉ số.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 18](https://www.techiedelight.com/inplace-convert-a-tree-sum-tree)

## B. Ý tưởng

Hậu tự trả về tổng giá trị gốc của cây con và ghi tổng hai con vào nút.

**Độ phức tạp** O(n) thời gian, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
4 1 2
3 -1 -1
8 -1 -1
```

**Output**

```text
11 0 0
```
