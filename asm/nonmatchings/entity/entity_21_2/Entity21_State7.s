	thumb_func_start Entity21_State7
Entity21_State7:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #30
	bne _08005300
	ldrb r1, [r4, #10]
	mov r0, #4
	orr r0, r1
	strb r0, [r4, #10]
	ldrh r0, [r4, #2]
	mov r1, #16
	orr r0, r1
	strh r0, [r4, #2]
	add r0, r5, #0
	mov r1, #175
	bl sub_08024B10
_08005300:
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08005310
	ldr r0, [r5, #52]
	bl sub_080345E4
_08005310:
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bgt _0800534C
	ldr r0, [r5, #52]
	bl sub_080345F0
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	mov r0, #1
	strb r0, [r5, #2]
	ldrh r1, [r4, #2]
	ldr r0, _08005354
	and r0, r1
	ldr r1, _08005358
	and r0, r1
	strh r0, [r4, #2]
	ldrb r1, [r4, #10]
	mov r0, #251
	and r0, r1
	strb r0, [r4, #10]
	mov r0, #0
	strh r0, [r4, #8]
_0800534C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08005354:
	.4byte 0xFFEF
_08005358:
	.4byte 0xFFDF
