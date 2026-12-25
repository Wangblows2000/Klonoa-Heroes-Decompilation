	thumb_func_start sub_0800314C
sub_0800314C:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r0, [r5, #0]
	ldr r1, [r5, #8]
	bl sub_08006ED4
	cmp r0, #0
	bne _0800316A
	mov r0, #128
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0800316E
_0800316A:
	mov r0, #0
	b _0800322C
_0800316E:
	ldr r0, _080031FC
	str r0, [r4, #64]
	ldr r0, [r4, #52]
	mov r1, #128
	bl sub_08034CB0
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r4, #52]
	add r6, r4, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #2
	bl sub_080347BC
	add r0, r4, #0
	mov r1, #8
	mov r2, #8
	bl sub_080410D0
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	ldr r0, [r5, #4]
	str r0, [r4, #8]
	ldr r0, [r5, #8]
	str r0, [r4, #12]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r4, #52]
	bl sub_080345E4
	ldr r0, [r4, #48]
	ldr r1, _08003200
	and r0, r1
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	bl sub_08054DF8
	mov r1, #3
	bl __modsi3
	cmp r0, #0
	bne _08003208
	ldr r1, _08003204
	mov r2, #24
	ldrsh r0, [r1, r2]
	cmp r0, #5
	bgt _08003208
	mov r0, #120
	str r0, [r4, #68]
	mov r0, #2
	strb r0, [r4, #2]
	ldrh r0, [r1, #24]
	add r0, #1
	strh r0, [r1, #24]
	b _08003214
	.align 2, 0
_080031FC:
	.4byte sub_0800311C
_08003200:
	.4byte 0xFF7FFFFF
_08003204:
	.4byte gUnk_020316C0
_08003208:
	mov r0, #240
	str r0, [r4, #68]
	mov r1, #1
	strb r1, [r4, #2]
	ldr r0, [r4, #56]
	strh r1, [r0, #0]
_08003214:
	mov r0, #150
	lsl r0, r0, #2
	str r0, [r4, #80]
	bl sub_08025044
	cmp r0, #0
	beq _0800322A
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_0800322A:
	add r0, r4, #0
_0800322C:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
