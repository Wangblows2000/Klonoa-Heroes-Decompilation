	thumb_func_start sub_0802301C
sub_0802301C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r6, r1, #0
	ldr r0, _08023080
	mov r1, #8
	bl sub_08006538
	mov r1, #5
	bl sub_08006538
	ldr r1, [r0, #0]
	mov r10, r1
	mov r3, #0
	mov r9, r3
	mov r7, #0
	cmp r9, r10
	bge _080230A2
	mov r8, r0
_08023046:
	mov r0, r8
	ldr r2, [r0, #4]
	asr r5, r7, #3
	mov r4, #7
	and r4, r7
	lsr r0, r2, #24
	mov r1, #255
	and r0, r1
	lsr r1, r2, #16
	mov r3, #255
	and r1, r3
	ldr r3, _08023084
	and r2, r3
	bl sub_080534FC
	cmp r0, #0
	blt _08023088
	cmp r6, #0
	beq _08023078
	add r0, r6, r5
	mov r1, #1
	lsl r1, r4
	ldrb r2, [r0, #0]
	orr r1, r2
	strb r1, [r0, #0]
_08023078:
	mov r0, #1
	add r9, r0
	b _08023098
	.align 2, 0
_08023080:
	.4byte gUnk_08267940
_08023084:
	.4byte 0xFFFF
_08023088:
	cmp r6, #0
	beq _08023098
	add r2, r6, r5
	mov r1, #1
	lsl r1, r4
	ldrb r0, [r2, #0]
	bic r0, r1
	strb r0, [r2, #0]
_08023098:
	mov r1, #4
	add r8, r1
	add r7, #1
	cmp r7, r10
	blt _08023046
_080230A2:
	mov r3, r9
	cmp r3, #0
	bgt _080230AC
	mov r0, #1
	mov r9, r0
_080230AC:
	mov r0, r9
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
