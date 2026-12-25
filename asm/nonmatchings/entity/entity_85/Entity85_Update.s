	thumb_func_start Entity85_Update
Entity85_Update:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r6, r4, #0
	add r6, #68
	ldr r1, [r4, #68]
	add r5, r1, #0
	add r5, #68
	mov r2, #128
	bl sub_08002650
	ldr r1, [r4, #68]
	ldr r0, [r1, #12]
	str r0, [r4, #12]
	ldr r0, [r1, #4]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r2, #12
	ldrsh r1, [r5, r2]
	bl ArcTan2
	lsl r0, r0, #16
	lsr r0, r0, #24
	sub r0, #64
	strb r0, [r6, #14]
	ldr r0, [r4, #68]
	add r0, #47
	ldrb r0, [r0, #0]
	add r4, #47
	strb r0, [r4, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
