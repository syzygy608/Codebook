prev(iterator) // 返回iterator前一個iterator
next(iterator) // 返回iterator後一個iterator
assign(count, value); // 給list count個value
erase // give range or pos
insert(pos, value) //插入一個元素到list中 
merge() //合併兩個 sorted list 
remove(value) //從list刪除等於value的元素 
remove_if([](int n){ return n > 10; }) //按指定條件刪除元素 
size() //返回list中的元素個數 
sort() //給list排序 
splice() //合併兩個list 
swap() //交換兩個list 
unique() //刪除list中重複的元素
/*--------   tips  --------*/
auto it = list.erase(it):
it.insert(num);
//equals to replace
/*--------   tips  --------*/