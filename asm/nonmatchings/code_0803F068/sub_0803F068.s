	thumb_func_start sub_0803F068
sub_0803F068:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	bl sub_08058DAC
	mov r9, r0
	mov r6, #0
	ldr r0, _0803F0E4
	mov r8, r0
	mov r7, #0
	mov r1, #60
	add r1, r8
	mov r10, r1
_0803F086:
	add r0, r6, #0
	bl sub_08058DA0
	add r0, r6, #0
	bl sub_08058E1C
	mov r1, #108
	add r5, r6, #0
	mul r5, r1
	mov r1, r8
	add r4, r5, r1
	strh r0, [r4, #20]
	bl sub_08059E30
	strh r0, [r4, #2]
	strh r0, [r4, #0]
	strh r7, [r4, #4]
	mov r0, #20
	ldrsh r1, [r4, r0]
	add r0, r6, #0
	bl sub_0803FB80
	strh r0, [r4, #6]
	mov r1, #20
	ldrsh r0, [r4, r1]
	add r1, r6, #0
	bl sub_0803FE2C
	strh r0, [r4, #24]
	strh r7, [r4, #22]
	add r4, #104
	strh r7, [r4, #0]
	add r5, r10
	str r7, [r5, #0]
	add r6, #1
	cmp r6, #2
	ble _0803F086
	mov r0, r9
	bl sub_08058DA0
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803F0E4:
	.4byte gUnk_03003100
