	thumb_func_start Entity06_State1
Entity06_State1:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #2]
	ldr r1, _08014214
	and r1, r0
	strh r1, [r5, #2]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08014228
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _08014218
	add r0, r4, #0
	bl sub_08024E94
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	b _080142EC
_08014214:
	.4byte 0xFFEF
_08014218:
	add r0, r4, #0
	bl sub_080066B8
	strh r0, [r5, #4]
	mov r0, #16
	strh r0, [r5, #0]
	mov r0, #2
	b _080142EA
_08014228:
	ldrh r1, [r5, #2]
	mov r7, #1
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _08014254
	mov r0, #4
	ldrsh r6, [r5, r0]
	bl sub_08054DF8
	and r0, r7
	cmp r0, #0
	beq _08014246
	sub r1, r6, #2
	b _08014248
_08014246:
	add r1, r6, #2
_08014248:
	mov r0, #6
	and r1, r0
	strh r1, [r5, #4]
	ldrh r1, [r5, #2]
	mov r0, #16
	b _08014268
_08014254:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0801426E
	add r0, r4, #0
	bl sub_080242C8
	strh r0, [r5, #4]
	ldrh r0, [r5, #2]
	mov r1, #16
_08014268:
	orr r0, r1
	strh r0, [r5, #2]
	b _08014284
_0801426E:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801427A
	mov r0, #5
	b _080142EA
_0801427A:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strh r0, [r5, #4]
_08014284:
	add r6, r4, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r2, #4
	ldrsh r1, [r5, r2]
	add r2, r4, #4
	bl sub_080243C0
	mov r2, #0
	strh r0, [r5, #4]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r1, #0
	ldrsb r1, [r6, r1]
	cmp r0, r1
	beq _080142C0
	str r2, [r4, #24]
	str r2, [r4, #20]
	str r2, [r4, #16]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #2
	bl sub_080347BC
	mov r0, #16
	strh r0, [r5, #0]
	mov r0, #2
	b _080142EA
_080142C0:
	ldrh r1, [r5, #2]
	mov r0, #16
	and r0, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #0
	bne _080142E8
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #2
	bl sub_080347BC
	mov r0, #180
	strh r0, [r5, #0]
	mov r0, #4
	b _080142EA
_080142E8:
	mov r0, #3
_080142EA:
	strb r0, [r4, #2]
_080142EC:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
