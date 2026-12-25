	thumb_func_start sub_0804B854
sub_0804B854:
	push {r4, r5, lr}
	add r4, r0, #0
	mov r5, #0
	ldr r2, _0804B874
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0804B878
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bge _0804B892
	str r5, [r4, #68]
	b _0804B898
_0804B874:
	.4byte gUnk_03005F60
_0804B878:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0804B8A2
	ldr r0, [r4, #68]
	add r0, #1
	str r0, [r4, #68]
	cmp r0, #4
	blt _0804B892
	mov r0, #3
	str r0, [r4, #68]
	b _0804B898
_0804B892:
	mov r0, #120
	bl sub_08065D44
_0804B898:
	mov r0, #0
	str r0, [r4, #72]
	str r0, [r4, #76]
	str r0, [r4, #80]
	mov r5, #1
_0804B8A2:
	add r0, r4, #0
	bl sub_0804B7F8
	cmp r5, #1
	bne _0804B8B2
	add r0, r4, #0
	bl sub_0804B5B4
_0804B8B2:
	pop {r4, r5}
	pop {r0}
	bx r0
