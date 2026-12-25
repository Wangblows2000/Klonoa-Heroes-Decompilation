	thumb_func_start Entity01_State4
Entity01_State4:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #2]
	ldr r1, _08019248
	and r1, r0
	strh r1, [r5, #2]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0801924C
	add r0, r6, #0
	bl sub_080242C8
	strb r0, [r5, #4]
	ldrh r0, [r5, #2]
	mov r1, #16
	orr r0, r1
	strh r0, [r5, #2]
	b _08019286
_08019248:
	.4byte 0xFFEF
_0801924C:
	mov r4, #1
	add r0, r1, #0
	and r0, r4
	cmp r0, #0
	beq _0801927C
	bl sub_08054DF8
	and r0, r4
	cmp r0, #0
	beq _0801926A
	add r0, r6, #0
	add r0, #47
	ldrb r1, [r0, #0]
	add r1, #2
	b _08019272
_0801926A:
	add r0, r6, #0
	add r0, #47
	ldrb r1, [r0, #0]
	sub r1, #2
_08019272:
	mov r2, #6
	and r1, r2
	strb r1, [r5, #4]
	add r4, r0, #0
	b _0801928A
_0801927C:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strb r0, [r5, #4]
_08019286:
	add r4, r6, #0
	add r4, #47
_0801928A:
	mov r0, #0
	ldrsb r0, [r4, r0]
	mov r1, #4
	ldrsb r1, [r5, r1]
	add r2, r6, #4
	bl sub_080243C0
	mov r7, #0
	strb r0, [r5, #4]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #0
	ldrsb r1, [r4, r1]
	cmp r0, r1
	beq _080192C2
	ldr r0, [r6, #52]
	ldr r2, [r5, #8]
	ldrb r2, [r2, #0]
	bl sub_080347BC
	mov r0, #5
	strb r0, [r6, #2]
	mov r0, #16
	strh r0, [r5, #0]
	str r7, [r6, #16]
	str r7, [r6, #20]
	str r7, [r6, #24]
	b _080192C6
_080192C2:
	mov r0, #6
	strb r0, [r6, #2]
_080192C6:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
