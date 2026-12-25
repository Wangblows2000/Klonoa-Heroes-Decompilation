	thumb_func_start sub_0803EFE4
sub_0803EFE4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r7, r0, #0
	mov r8, r1
	add r5, r2, #0
	mov r0, #108
	add r1, r7, #0
	mul r1, r0
	ldr r0, _0803F050
	add r6, r1, r0
	ldr r0, _0803F054
	mov r1, #176
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	str r0, [r3, #0]
	bl sub_08058DAC
	add r4, r0, #0
	add r0, r7, #0
	bl sub_08058DA0
	bl sub_08059E30
	strh r0, [r6, #2]
	strh r0, [r5, #0]
	add r0, r4, #0
	bl sub_08058DA0
	mov r3, #0
	ldrsh r1, [r6, r3]
	ldrh r2, [r6, #2]
	mov r3, #2
	ldrsh r0, [r6, r3]
	cmp r1, r0
	ble _0803F030
	strh r2, [r6, #0]
_0803F030:
	ldrh r0, [r6, #0]
	mov r1, r8
	strh r0, [r1, #0]
	add r0, r7, #0
	bl sub_080533DC
	cmp r0, #1
	beq _0803F058
	mov r3, r8
	ldrh r0, [r3, #0]
	neg r0, r0
	strh r0, [r3, #0]
	mov r1, #20
	ldrsh r0, [r6, r1]
	neg r0, r0
	b _0803F05C
_0803F050:
	.4byte gUnk_03003100
_0803F054:
	.4byte gUnk_03003670
_0803F058:
	mov r3, #20
	ldrsh r0, [r6, r3]
_0803F05C:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
