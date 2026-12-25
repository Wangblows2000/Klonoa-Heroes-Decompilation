	thumb_func_start sub_080329B8
sub_080329B8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r5, r0, #0
	ldr r0, [r5, #0]
	bl sub_08031D48
	add r6, r0, #0
	ldr r0, [r5, #4]
	bl sub_08031D48
	mov r9, r0
	add r0, r5, #0
	add r0, #221
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080329EA
	mov r7, #189
	lsl r7, r7, #2
	mov r0, #9
	mov r10, r0
	b _080329F2
_080329EA:
	mov r7, #205
	lsl r7, r7, #2
	mov r1, #10
	mov r10, r1
_080329F2:
	add r0, r5, #0
	add r0, #192
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	beq _08032A04
	cmp r0, #1
	beq _08032A4C
	b _08032A8C
_08032A04:
	add r0, r5, #0
	add r0, #214
	ldrb r0, [r0, #0]
	lsl r4, r0, #28
	ldr r0, _08032A48
	orr r4, r0
	add r0, r5, #0
	add r0, #215
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08032A20
	mov r0, #128
	lsl r0, r0, #3
	orr r4, r0
_08032A20:
	add r5, #210
	mov r8, r5
	mov r5, #2
_08032A26:
	str r4, [sp, #0]
	mov r1, r8
	mov r0, #0
	ldrsb r0, [r1, r0]
	str r0, [sp, #4]
	add r0, r7, #0
	mov r1, r10
	add r2, r6, #0
	mov r3, r9
	bl sub_08052A88
	add r7, #8
	add r6, #32
	sub r5, #1
	cmp r5, #0
	bge _08032A26
	b _08032A8C
_08032A48:
	.4byte 0x80004000
_08032A4C:
	mov r4, #128
	lsl r4, r4, #23
	add r0, r5, #0
	add r0, #215
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08032A60
	mov r0, #128
	lsl r0, r0, #3
	orr r4, r0
_08032A60:
	add r1, r5, #0
	add r1, #222
	ldrb r0, [r1, #0]
	cmp r0, #0
	beq _08032A6E
	lsl r0, r0, #2
	add r7, r7, r0
_08032A6E:
	add r2, r6, #0
	sub r2, #8
	mov r3, r9
	sub r3, #8
	str r4, [sp, #0]
	add r0, r5, #0
	add r0, #210
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	str r0, [sp, #4]
	add r0, r7, #0
	mov r1, r10
	bl sub_08052A88
_08032A8C:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
