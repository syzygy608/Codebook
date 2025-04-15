from functools import cache
from collections import Counter, defaultdict
from fractions import Fraction
from decimal import *
import sys

# -- IO -- #
e = [*map(int, open(0).read().split())] # 讀取所有數字

# -- Decimal -- #
getcontext().prec = 6 # 6 decimal places
getcontext().rounding = ROUND_HALF_UP # 四捨五入

a = Decimal('0.1') # 建議用字串

# -- Fraction -- #
a = Fraction(1, 3) # 1/3
b = Fraction(1, 2) # 1/2
print(a + b) # 5/6

# Counter 是以 value 排序的 key-value pair
c = Counter("utsavvv") # Counter({'v': 3, 'u': 1, 't': 1, 's': 1, 'a': 1})
for k, v in c.items():
    print(f"Char: {k}, Frequency: {v}")

# -- list -- #
list_a = ['aaaaa', 'bbbbbb']
print('_'.join(list_a)) # aaaaa_bbbbbb
for i, v in enumerate(list_a):
	print(i, v) # index, value
# -- set -- #
a = set()
b = set()
# 聯集 (|)、交集 (&)、差集 (-)、對稱差 (∧)、屬於 (in)
# set 無序，元素不可更改但可以add, remove
class Node:
	__slots__ = ['val', 'next'] # speed up memory
	def __init__(self, val):
		self.val = val
		self.next = None

# -- defaultdict -- #
d = defaultdict(int) # 預設值為 0
print(d.items()) # dict_items([])
print(d.values()) # dict_values([])
# recursive
sys.setrecursionlimit(300000) # extend recursion limit
# 如果還是 RE，請改用其他語言或 stack 模擬