	thumb_func_start Entity62_State12
Entity62_State12:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r2, [r5, #0]
	mov r0, #0
	ldrsh r1, [r5, r0]
	ldr r0, _08006224
	cmp r1, r0
	bgt _080061B0
	add r0, r2, #0
	add r0, #8
	strh r0, [r5, #0]
_080061B0:
	ldr r0, [r4, #28]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	asr r0, r0, #5
	str r0, [r4, #16]
	ldr r0, [r4, #36]
	ldr r1, [r4, #12]
	sub r0, r0, r1
	asr r0, r0, #5
	str r0, [r4, #24]
	add r0, r4, #0
	add r0, #16
	mov r2, #0
	ldrsh r1, [r5, r2]
	mov r2, #2
	bl sub_08007840
	cmp r0, #7
	bgt _0800620E
	ldr r0, [r4, #28]
	str r0, [r4, #4]
	ldr r0, [r4, #36]
	str r0, [r4, #12]
	mov r0, #0
	str r0, [r4, #36]
	str r0, [r4, #32]
	str r0, [r4, #28]
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	strh r0, [r5, #0]
	add r0, r4, #0
	mov r1, #8
	bl sub_08005ABC
	ldrh r1, [r5, #2]
	ldr r0, _08006228
	and r0, r1
	mov r1, #3
	strb r1, [r4, #2]
	ldr r1, _0800622C
	and r0, r1
	strh r0, [r5, #2]
	ldr r0, [r4, #48]
	ldr r1, _08006230
	and r0, r1
	str r0, [r4, #48]
_0800620E:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	pop {r4, r5}
	pop {r0}
	bx r0
_08006224:
	.4byte 0x2FF
_08006228:
	.4byte 0xFDFF
_0800622C:
	.4byte 0xFBFF
_08006230:
	.4byte 0x7FFFFFFF
