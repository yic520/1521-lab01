main:
	la	$a0, string
	li	$v0, 4
	syscall

	# return 0
	li	$v0, 0
	jr	$ra

	.data
string:
	.asciiz "Well, this was a MIPStake!\n"
