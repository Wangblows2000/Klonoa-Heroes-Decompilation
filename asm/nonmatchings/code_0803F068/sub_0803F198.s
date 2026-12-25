	thumb_func_start sub_0803F198
sub_0803F198:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	add r5, r0, #0
	mov r0, #108
	add r4, r5, #0
	mul r4, r0
	ldr r0, _0803F1FC
	add r4, r4, r0
	bl sub_08058DAC
	mov r8, r0
	add r0, r5, #0
	bl sub_08058DA0
	add r0, r5, #0
	bl sub_08058E1C
	mov r6, #0
	strh r0, [r4, #20]
	bl sub_08059E30
	strh r0, [r4, #2]
	strh r0, [r4, #0]
	strh r6, [r4, #4]
	mov r0, #20
	ldrsh r1, [r4, r0]
	add r0, r5, #0
	bl sub_0803FB80
	strh r0, [r4, #6]
	strh r6, [r4, #22]
	mov r1, #20
	ldrsh r0, [r4, r1]
	add r1, r5, #0
	bl sub_0803FE2C
	strh r0, [r4, #24]
	ldr r0, [r4, #60]
	ldr r1, _0803F200
	and r0, r1
	str r0, [r4, #60]
	mov r0, r8
	bl sub_08058DA0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0803F1FC:
	.4byte gUnk_03003100
_0803F200:
	.4byte 0x1FFFFFFF
