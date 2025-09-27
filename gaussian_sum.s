# A simple MIPS program that calculates the Gaussian sum between two numbers

# int main(void)
# {
#   int number1, number2;
#
#   printf("Enter first number: ");
#   scanf("%d", &number1);
#
#   printf("Enter second number: ");
#   scanf("%d", &number2);
#
#   int gaussian_sum = ((number2 - number1 + 1) * (number1 + number2)) / 2;
#
#   printf("The sum of all numbers between %d and %d (inclusive) is: %d\n", number1, number2, gaussian_sum);
#
#   return 0;
# }

main:
	# print prompt1
    li $v0, 4
    la $a0, prompt1
    syscall

    # read number1
    li $v0, 5
    syscall
    move $t0, $v0

    # print prompt2
    li $v0, 4
    la $a0, prompt2
    syscall

    # read number2
    li $v0, 5
    syscall
    move $t1, $v0

    # number2 - number1 + 1
    sub $t2, $t1, $t0
    addi $t2, $t2, 1

    # number1 + number2
    add $t3, $t0, $t1

    # multiply
    mul $t4, $t2, $t3

    # divide by 2
    div $t5, $t4, 2

    # print answer1
    li $v0, 4
    la $a0, answer1
    syscall

    # print number1
    li $v0, 1
    move $a0, $t0
    syscall

    # print answer2
    li $v0, 4
    la $a0, answer2
    syscall

    # print number2
    li $v0, 1
    move $a0, $t1
    syscall

    # print answer3
    li $v0, 4
    la $a0, answer3
    syscall

    # print result
    li $v0, 1
    move $a0, $t5
    syscall

    # print newline
    li $v0, 11
    li $a0, '\n'
    syscall

	li	$v0, 0
	jr	$ra		# return

.data
prompt1: 
	.asciiz "Enter first number: "
prompt2: 
	.asciiz "Enter second number: "
answer1: 
	.asciiz "The sum of all numbers between "
answer2: 
	.asciiz " and "
answer3: 
	.asciiz " (inclusive) is: "
