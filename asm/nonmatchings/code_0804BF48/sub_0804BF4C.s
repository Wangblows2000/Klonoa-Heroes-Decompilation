	thumb_func_start sub_0804BF4C
sub_0804BF4C:
	push {r4, lr}
	add r4, r0, #0
	ldrb r0, [r4, #3]
	cmp r0, #1
	bhi _0804BF7C
	ldr r0, _0804BF74
	ldrh r1, [r0, #10]
	mov r0, #10
	and r0, r1
	cmp r0, #0
	beq _0804BF7C
	ldr r0, _0804BF78
	bl sub_08065D44
	mov r1, #0
	mov r0, #3
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _0804BF8C
	.align 2, 0
_0804BF74:
	.4byte gUnk_03005F60
_0804BF78:
	.4byte 0x26F
_0804BF7C:
	ldr r0, _0804BF94
	ldrb r1, [r4, #3]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r4, #0
	bl _call_via_r1
_0804BF8C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804BF94:
	.4byte gUnk_08252298
