	thumb_func_start Entity6E_Update
Entity6E_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	ldr r0, _0800A514
	mov r8, r0
	ldr r0, _0800A518
	mov r1, #0
	bl sub_08006538
	add r6, r0, #0
	ldr r2, [r5, #80]
	mov r4, #1
	neg r4, r4
	cmp r2, r4
	beq _0800A4E8
	mov r1, #192
	lsl r1, r1, #8
	mov r7, #128
	lsl r7, r7, #3
	add r3, r7, #0
	bl sub_080078CC
	str r0, [r5, #80]
	cmp r0, r4
	bne _0800A4E8
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	add r1, r7, #0
	orr r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080550D8
_0800A4E8:
	add r0, r6, #0
	mov r1, #10
	mov r2, #0
	bl sub_08007954
	mov r1, r8
	ldr r0, [r1, #4]
	add r0, #1
	mov r1, #3
	and r0, r1
	mov r1, r8
	str r0, [r1, #4]
	ldr r0, [r5, #76]
	cmp r0, #0
	beq _0800A51C
	bl sub_0800A7D0
	add r0, r5, #0
	bl sub_08052FE0
	b _0800A52A
	.align 2, 0
_0800A514:
	.4byte gUnk_020316C0
_0800A518:
	.4byte gUnk_08267940
_0800A51C:
	ldr r0, [r5, #72]
	add r0, #75
	ldrb r0, [r0, #0]
	cmp r0, #3
	bne _0800A52A
	mov r0, #1
	str r0, [r5, #76]
_0800A52A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
