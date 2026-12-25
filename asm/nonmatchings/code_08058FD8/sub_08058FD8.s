	thumb_func_start sub_08058FD8
sub_08058FD8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #72
	lsl r0, r0, #16
	lsr r7, r0, #16
	mov r4, #0
	ldr r1, _0805902C
	mov r2, #128
	lsl r2, r2, #2
	add r0, r1, r2
	ldrh r0, [r0, #0]
	mov r12, r1
	add r3, sp, #64
	mov r8, r3
	cmp r4, r0
	bge _0805903A
	mov r1, #162
	lsl r1, r1, #2
	add r1, r12
	mov r10, r1
	mov r5, #1
	add r6, r0, #0
	mov r3, sp
	mov r2, #31
	mov r9, r2
_08059010:
	asr r0, r4, #5
	lsl r0, r0, #2
	add r0, r10
	add r1, r4, #0
	mov r2, r9
	and r1, r2
	add r2, r5, #0
	lsl r2, r1
	ldr r0, [r0, #0]
	and r0, r2
	cmp r0, #0
	beq _08059030
	strb r5, [r3, #0]
	b _08059032
_0805902C:
	.4byte gUnk_030069D0
_08059030:
	strb r0, [r3, #0]
_08059032:
	add r3, #1
	add r4, #1
	cmp r4, r6
	blt _08059010
_0805903A:
	add r4, r7, #0
	mov r0, #128
	lsl r0, r0, #2
	add r0, r12
	ldrh r0, [r0, #0]
	sub r0, #1
	cmp r4, r0
	bge _0805905C
	add r2, r0, #0
	mov r3, sp
	add r1, r4, r3
_08059050:
	ldrb r0, [r1, #1]
	strb r0, [r1, #0]
	add r1, #1
	add r4, #1
	cmp r4, r2
	blt _08059050
_0805905C:
	mov r0, #0
	mov r1, r8
	str r0, [r1, #4]
	str r0, [sp, #64]
	mov r4, #0
	mov r0, #128
	lsl r0, r0, #2
	add r0, r12
	ldrh r0, [r0, #0]
	sub r0, #1
	cmp r4, r0
	bge _080590A2
	mov r5, r8
	add r3, r0, #0
	mov r6, #31
	mov r2, #1
	mov r9, r2
_0805907E:
	mov r1, sp
	add r0, r1, r4
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0805909C
	asr r2, r4, #5
	lsl r2, r2, #2
	add r2, r2, r5
	add r0, r4, #0
	and r0, r6
	mov r1, r9
	lsl r1, r0
	ldr r0, [r2, #0]
	orr r0, r1
	str r0, [r2, #0]
_0805909C:
	add r4, #1
	cmp r4, r3
	blt _0805907E
_080590A2:
	mov r1, #162
	lsl r1, r1, #2
	add r1, r12
	ldr r0, [sp, #64]
	str r0, [r1, #0]
	mov r1, #163
	lsl r1, r1, #2
	add r1, r12
	mov r2, r8
	ldr r0, [r2, #4]
	str r0, [r1, #0]
	mov r1, #128
	lsl r1, r1, #2
	add r1, r12
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	add r4, r7, #0
	cmp r4, r0
	bge _080590E4
	add r2, r1, #0
	lsl r0, r4, #1
	ldr r3, _08059124
	add r0, r0, r3
	mov r3, r12
	add r1, r0, r3
_080590D6:
	ldrh r0, [r1, #2]
	strh r0, [r1, #0]
	add r1, #2
	add r4, #1
	ldrh r0, [r2, #0]
	cmp r4, r0
	blt _080590D6
_080590E4:
	ldr r0, _08059128
	add r1, r0, #0
	add r1, #160
	mov r4, #2
_080590EC:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r7, r0
	bge _080590FA
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
_080590FA:
	mov r3, #2
	ldrsh r0, [r1, r3]
	cmp r7, r0
	bge _08059108
	ldrh r0, [r1, #2]
	sub r0, #1
	strh r0, [r1, #2]
_08059108:
	add r1, #164
	sub r4, #1
	cmp r4, #0
	bge _080590EC
	mov r0, #1
	add sp, #72
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08059124:
	.4byte 0x202
_08059128:
	.4byte gUnk_030069E4
