	thumb_func_start sub_08046A40
sub_08046A40:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r5, [r4, #56]
	ldrh r0, [r5, #42]
	add r0, #1
	strh r0, [r5, #42]
	add r0, r4, #0
	bl sub_08046984
	add r2, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	bne _08046A8C
	cmp r2, #0
	beq _08046A7A
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #25
	bl sub_08034568
	b _08046A8C
_08046A7A:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #24
	bl sub_08034568
_08046A8C:
	mov r1, #42
	ldrsh r0, [r5, r1]
	cmp r0, #15
	bgt _08046AC0
	add r0, r4, #0
	bl sub_0804614C
	cmp r0, #0
	beq _08046AAE
	ldr r0, [r4, #68]
	bl sub_080491D0
	mov r0, #16
	str r0, [r4, #76]
	mov r0, #0
	str r0, [r4, #80]
	b _08046ABA
_08046AAE:
	mov r1, #42
	ldrsh r0, [r5, r1]
	cmp r0, #15
	bne _08046AC0
	mov r0, #16
	str r0, [r4, #76]
_08046ABA:
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08046AC0:
	pop {r4, r5}
	pop {r0}
	bx r0
