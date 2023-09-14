from sys import stdin, stdout
input, print = stdin.readline, stdout.write

def main():
	# -- list -- #
	list_a = ['aaaaa', 'bbbbbb']
	print('_'.join(list_a)) # aaaaa_bbbbbb
	# -- string -- #
	b = "haha"
	b.startwith("h") # True
	b.endwith("b") # False
	b.capitalize() # 將第一個字轉成大寫
	b.title() # 將所有單字的第一個字轉成大寫
	b.swapcase() # 大寫變小寫，小寫變大寫
	# -- set -- #
	a = set()
	b = set()
	# 聯集 (|)、交集 (&)、差集 (-)、對稱差 (∧)、屬於 (in)
	# set 無序，元素不可更改但可以add, remove
	# sort a word
	word = input()
	char_set = set(word)
	sort_set = sorted(list(char_set))
	print(*sort_set) # * 解包list 輸出以空白隔開之元素
	# -- tips -- #
	list1 = [1, 3, 5, 7]
	list2 = [2, 4, 6, 8]
	for a, b in zip(list1, list2):
		print(a, b)
main()
