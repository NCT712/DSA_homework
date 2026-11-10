# Bst floor and ceiling

**Chủ đề** BST · **Mức độ** Trung bình

## A. Đề bài

Nhập BST rồi x. In lần lượt khóa lớn nhất ≤ x và khóa nhỏ nhất ≥ x. In NONE ở phía thiếu.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 10](https://www.techiedelight.com/floor-ceil-bst-iterative-recursive)

## B. Ý tưởng

Theo đường tìm kiếm x và cập nhật cận thấp hoặc cao tùy nút.

**Độ phức tạp** O(h) truy vấn, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
5 1 2
2 -1 -1
8 -1 -1
6
```

**Output**

```text
5 8
```
