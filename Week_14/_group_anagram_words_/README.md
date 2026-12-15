# Group anagram words

**Chủ đề** Sorting · **Mức độ** Trung bình

## A. Đề bài

Nhập n rồi n từ không rỗng. In mỗi nhóm đảo chữ trên một dòng, thứ tự nhóm theo khóa ký tự đã sắp.


[Đề tham khảo số 24](https://www.techiedelight.com/group-anagrams-together-given-list-words)

## B. Ý tưởng

Từ có cùng đa tập ký tự sinh cùng khóa sau khi sắp chữ.

**Độ phức tạp** O(tổng L log L + n log n nhân độ dài khóa) thời gian.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
tea eat bat tab tan
```

**Output**

```text
bat tab
tea eat
tan
```
