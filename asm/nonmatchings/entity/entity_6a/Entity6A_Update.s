	thumb_func_start Entity6A_Update
Entity6A_Update:
	push {r4, lr}
	add r4, r0, #0
	add r1, r4, #0
	add r1, #68
	ldr r2, _0801FD20
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r2
	ldr r2, [r0, #0]
	add r0, r4, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0801FD18
	ldr r3, [r4, #68]
	ldr r0, [r3, #4]
	asr r0, r0, #8
	ldr r2, _0801FD24
	add r1, r2, #0
	add r1, #98
	mov r4, #0
	ldrsh r1, [r1, r4]
	sub r0, r0, r1
	ldr r1, [r3, #12]
	asr r1, r1, #8
	add r2, #100
	mov r3, #0
	ldrsh r2, [r2, r3]
	sub r1, r1, r2
	bl sub_0801F8C0
_0801FD18:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0801FD20:
	.4byte gUnk_08250D98
_0801FD24:
	.4byte gUnk_03005F60
