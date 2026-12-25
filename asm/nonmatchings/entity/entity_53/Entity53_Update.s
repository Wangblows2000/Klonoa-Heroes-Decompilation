	thumb_func_start Entity53_Update
Entity53_Update:
	push {r4, r5, lr}
	add r4, r0, #0
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0800E8FA
	ldr r5, [r4, #56]
	add r0, r4, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	bne _0800E8B4
	ldr r0, [r4, #4]
	ldr r1, [r4, #12]
	bl sub_08006ED4
	cmp r0, #1
	bls _0800E896
	ldr r1, [r4, #8]
	ldr r0, _0800E8CC
	cmp r1, r0
	ble _0800E89C
_0800E896:
	ldr r3, [r4, #8]
	cmp r3, #0
	bge _0800E8D0
_0800E89C:
	ldr r1, [r4, #72]
	lsl r1, r1, #12
	asr r1, r1, #16
	add r0, r4, #0
	mov r2, #32
	bl sub_080410D0
	add r0, r4, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
_0800E8B4:
	add r0, r4, #0
	mov r1, #185
	bl sub_08024B10
	add r0, r4, #4
	ldr r1, [r4, #72]
	bl sub_08007B04
	add r0, r4, #0
	bl sub_0800E58C
	b _0800E8FA
_0800E8CC:
	.4byte 0x7FF
_0800E8D0:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r2, [r4, #20]
	add r0, r3, r2
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r0, [r4, #32]
	sub r2, r2, r0
	str r2, [r4, #20]
	mov r1, #0
	ldrsh r0, [r5, r1]
	cmp r0, #0
	bgt _0800E8FA
	add r0, r4, #0
	bl sub_0800E58C
_0800E8FA:
	pop {r4, r5}
	pop {r0}
	bx r0
