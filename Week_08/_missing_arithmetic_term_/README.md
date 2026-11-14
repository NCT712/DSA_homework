# Missing arithmetic term

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n ≥ 2 và n số từ cấp số cộng không hằng, mất đúng một số ở bên trong. In số bị mất.


[Đề tham khảo số 14](https://www.techiedelight.com/find-missing-term-sequence-ologn-time)

## B. Ý tưởng

Dùng hai đầu để tính công sai, rồi tìm vị trí đầu tiên lệch cấp số cộng gốc.

**Độ phức tạp** O(log n) tìm kiếm.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
3 6 9 15 18
```

**Output**

```text
12
```
