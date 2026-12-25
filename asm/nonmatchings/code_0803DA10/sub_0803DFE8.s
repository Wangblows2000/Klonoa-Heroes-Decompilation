	thumb_func_start sub_0803DFE8
sub_0803DFE8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r8, r0
	mov r0, #0
	mov r10, r0
	mov r5, #0
_0803DFFA:
	add r0, r5, #0
	bl sub_080533DC
	add r1, r0, #0
	add r2, r5, #1
	mov r9, r2
	cmp r1, #0
	beq _0803E084
	ldr r2, _0803E0A4
	ldr r1, [r2, #0]
	cmp r1, r5
	beq _0803E084
	mov r1, #108
	add r2, r5, #0
	mul r2, r1
	ldr r1, _0803E0A8
	add r4, r2, r1
	add r1, r4, #0
	add r1, #74
	mov r2, #0
	ldrsh r1, [r1, r2]
	cmp r1, #0
	bge _0803E034
	add r1, r4, #0
	add r1, #86
	mov r2, #0
	ldrsh r1, [r1, r2]
	cmp r1, #0
	blt _0803E084
_0803E034:
	add r5, #1
	mov r9, r5
	add r6, r4, #0
	add r6, #106
	add r5, r4, #0
	add r5, #64
	mov r7, #1
_0803E042:
	mov r2, #10
	ldrsh r1, [r5, r2]
	cmp r1, #1
	bne _0803E07C
	mov r2, #0
	ldrsh r1, [r5, r2]
	cmp r1, #5
	bne _0803E07C
	mov r0, r8
	ldr r2, [r0, #0]
	add r0, r4, #0
	mov r1, #4
	bl sub_0803DFB8
	mov r1, r8
	str r0, [r1, #0]
	ldrh r1, [r4, #22]
	add r1, r1, r0
	strh r1, [r4, #22]
	mov r2, r8
	ldr r1, [r2, #0]
	ldrh r0, [r6, #0]
	add r0, r0, r1
	strh r0, [r6, #0]
	mov r0, #1
	mov r10, r0
	add r0, r4, #0
	bl sub_0803FD58
_0803E07C:
	add r5, #12
	sub r7, #1
	cmp r7, #0
	bge _0803E042
_0803E084:
	mov r5, r9
	cmp r5, #2
	ble _0803DFFA
	mov r1, r10
	cmp r1, #1
	bne _0803E096
	mov r1, #0
	mov r2, r8
	str r1, [r2, #0]
_0803E096:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0803E0A4:
	.4byte gUnk_030037C8
_0803E0A8:
	.4byte gUnk_03003100
