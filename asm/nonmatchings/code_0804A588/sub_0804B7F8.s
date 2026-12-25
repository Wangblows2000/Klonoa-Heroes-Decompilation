	thumb_func_start sub_0804B7F8
sub_0804B7F8:
	push {lr}
	add r2, r0, #0
	ldr r0, _0804B82C
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0804B84E
	ldr r0, [r2, #68]
	cmp r0, #1
	beq _0804B834
	cmp r0, #1
	ble _0804B81A
	cmp r0, #2
	beq _0804B838
	cmp r0, #3
	beq _0804B844
_0804B81A:
	mov r0, #0
	mov r1, #3
	strb r1, [r2, #2]
	strb r0, [r2, #3]
	ldr r0, _0804B830
	bl sub_08065D44
	b _0804B84E
	.align 2, 0
_0804B82C:
	.4byte gUnk_03005F60
_0804B830:
	.4byte 0x26F
_0804B834:
	mov r0, #2
	b _0804B83A
_0804B838:
	mov r0, #6
_0804B83A:
	strb r0, [r2, #3]
	mov r0, #121
	bl sub_08065D44
	b _0804B84E
_0804B844:
	mov r0, #4
	strb r0, [r2, #3]
	mov r0, #121
	bl sub_08065D44
_0804B84E:
	pop {r0}
	bx r0
