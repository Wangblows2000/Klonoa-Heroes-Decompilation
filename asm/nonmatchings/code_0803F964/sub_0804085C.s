	thumb_func_start sub_0804085C
sub_0804085C:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	lsl r0, r1, #1
	add r0, r0, r1
	add r0, r0, r2
	mov r1, #108
	mul r1, r0
	ldr r0, _080408C4
	add r5, r1, r0
	ldr r1, [r5, #100]
	str r1, [r4, #56]
	ldr r0, [r5, #96]
	str r0, [r4, #52]
	ldr r6, _080408C8
	mov r0, #172
	lsl r0, r0, #1
	add r2, r6, r0
	add r1, #39
	mov r0, #0
	ldrsb r0, [r1, r0]
	str r0, [r2, #0]
	bl sub_08058DA0
	ldr r1, [r4, #56]
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r5, #42]
	ldrh r0, [r1, #2]
	sub r0, #1
	strh r0, [r5, #44]
	mov r1, #24
	ldrsh r0, [r5, r1]
	cmp r0, #0
	blt _080408A6
	ldrh r0, [r5, #22]
	sub r0, #1
	strh r0, [r5, #50]
_080408A6:
	ldrh r0, [r5, #4]
	sub r0, #1
	strh r0, [r5, #46]
	ldrh r0, [r5, #6]
	sub r0, #1
	strh r0, [r5, #48]
	mov r1, #176
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	sub r0, #1
	strh r0, [r5, #52]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_080408C4:
	.4byte gUnk_03003100
_080408C8:
	.4byte gUnk_03003670
