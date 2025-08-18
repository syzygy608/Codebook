# -- IO -- #
e = [*map(int, open(0).read().split())] # 讀取所有數字

# -- array -- #
from array import array
a = array('i', [0] * 10)
# 'i': int, 'd': double, 'b': char, 'l': long
# 大寫為 unsigned，用法跟 list 相似
vis = bytearray(bytes(10)) # better boolean array

# -- defaultdict -- #
from collections import defaultdict
d = defaultdict(int) # 預設值為 0
for k, v in d.items():
	print(k, v)
	# 同時取出 key, value 效率更高
d = {} # clear

# 防 hash 碰撞
# 位置無關
from random import shuffle
shuffle(nums)
cnt = defaultdict(int)
for x in nums:
    cnt[x] += 1
# 位置有關
from random import getrandbits
RD = getrandbits(31)
pos = defaultdict(list)
for i, x in enumerate(nums):
    pos[x ^ RD].append(i)

# min, max 手寫
fmin = lambda x, y: x if x < y else y
fmax = lambda x, y: x if x > y else y

# -- Decimal -- #
from decimal import *
getcontext().prec = 6 # 6 decimal places
getcontext().rounding = ROUND_HALF_UP # 四捨五入

a = Decimal('0.1') # 建議用字串建立

from fractions import Fraction
# -- Fraction -- #
a = Fraction(1, 3) # 1/3
b = Fraction(1, 2) # 1/2
print(a + b) # 5/6

# -- list -- #
list_a = ['aaaaa', 'bbbbbb']
print('_'.join(list_a)) # aaaaa_bbbbbb
for i, v in enumerate(list_a):
	print(i, v) # index, value

class Node:
	__slots__ = ['val', 'next'] # speed up memory
	def __init__(self, val):
		self.val = val
		self.next = None