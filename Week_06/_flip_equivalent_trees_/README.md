# Flip equivalent trees

**Chủ đề** Binary Tree · **Mức độ** Khó

## A. Đề bài

Nhập hai cây. In 1 nếu có thể biến cây đầu thành cây sau bằng đổi hai con tại các nút.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 25](https://www.techiedelight.com/determine-binary-tree-can-converted-another-number-swaps-left-right-child)

## B. Ý tưởng

Chuẩn hóa mỗi cây con thành mã định danh dựa trên giá trị và cặp mã con đã sắp thứ tự.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ cho tổng n nút.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
1 1 2
2 -1 -1
3 -1 -1
3
1 1 2
3 -1 -1
2 -1 -1
```

**Output**

```text
1
```
