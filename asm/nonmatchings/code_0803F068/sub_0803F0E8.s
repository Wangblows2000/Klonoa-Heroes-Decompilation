	thumb_func_start sub_0803F0E8
sub_0803F0E8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	bl sub_08058DAC
	add r6, r0, #0
	mov r5, #0
	ldr r0, _0803F14C
	mov r8, r0
	mov r7, #0
_0803F0FC:
	add r0, r5, #0
	bl sub_08058DA0
	add r0, r5, #0
	bl sub_08058E1C
	mov r1, #108
	add r4, r5, #0
	mul r4, r1
	add r4, r8
	strh r0, [r4, #20]
	bl sub_08059E30
	strh r0, [r4, #2]
	mov r0, #20
	ldrsh r1, [r4, r0]
	add r0, r5, #0
	bl sub_0803FB80
	strh r0, [r4, #6]
	mov r1, #20
	ldrsh r0, [r4, r1]
	add r1, r5, #0
	bl sub_0803FE2C
	strh r0, [r4, #24]
	add r4, #104
	strh r7, [r4, #0]
	add r5, #1
	cmp r5, #2
	ble _0803F0FC
	add r0, r6, #0
	bl sub_08058DA0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0803F14C:
	.4byte gUnk_03003100
