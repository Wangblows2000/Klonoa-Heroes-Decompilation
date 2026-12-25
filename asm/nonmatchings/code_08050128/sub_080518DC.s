	thumb_func_start sub_080518DC
sub_080518DC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r6, r0, #0
	mov r9, r1
	mov r0, #6
	mov r10, r0
	ldr r1, _08051918
	str r1, [sp, #16]
	mov r2, r9
	ldr r1, [r2, #24]
	cmp r1, #0
	beq _08051920
	add r4, r2, r1
	ldr r2, _0805191C
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	str r0, [sp, #8]
	mov r0, #9
	str r0, [sp, #12]
	add r0, r6, #0
	add r1, r4, #0
	mov r3, #0
	bl sub_080516F4
	b _08051922
_08051918:
	.4byte 0x4000008
_0805191C:
	.4byte 0x6008000
_08051920:
	str r1, [r6, #8]
_08051922:
	mov r2, r9
	add r2, #32
	mov r1, #0
	add r0, r6, #0
	add r0, #108
_0805192C:
	str r1, [r0, #4]
	sub r0, #36
	cmp r0, r6
	bge _0805192C
	mov r5, #0
	mov r8, r6
	add r7, r2, #0
_0805193A:
	ldr r1, [r7, #0]
	cmp r1, #0
	beq _0805198E
	mov r0, r9
	add r4, r0, r1
	mov r0, #128
	lsl r0, r0, #4
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	str r0, [sp, #8]
	str r0, [sp, #12]
	mov r0, r8
	add r1, r4, #0
	mov r2, #0
	mov r3, r10
	bl sub_080516F4
	ldrh r1, [r4, #46]
	mov r0, #8
	orr r1, r0
	mov r2, r10
	lsl r0, r2, #8
	orr r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	ldr r0, [sp, #16]
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #1
	lsl r0, r5
	ldr r2, _080519B4
	ldrh r1, [r2, #0]
	orr r0, r1
	strh r0, [r2, #0]
	mov r0, #1
	neg r0, r0
	add r10, r0
	mov r0, #1
	ldr r1, _080519B8
	strb r0, [r1, #0]
_0805198E:
	mov r2, #36
	add r8, r2
	add r7, #4
	add r5, #1
	ldr r0, [sp, #16]
	add r0, #2
	str r0, [sp, #16]
	cmp r5, #3
	ble _0805193A
	ldr r0, [r6, #8]
	cmp r0, #0
	beq _080519C0
	ldr r0, _080519BC
	ldrh r1, [r6, #16]
	strh r1, [r0, #8]
	ldrh r1, [r6, #18]
	strh r1, [r0, #10]
	b _080519F2
	.align 2, 0
_080519B4:
	.4byte gUnk_03003766
_080519B8:
	.4byte gUnk_0300378D
_080519BC:
	.4byte gUnk_03003670
_080519C0:
	ldr r4, _08051A00
	add r7, r4, #0
	add r2, r6, #0
	add r2, #52
	mov r5, #2
_080519CA:
	mov r6, #8
	ldrsh r1, [r4, r6]
	ldrh r3, [r2, #0]
	mov r6, #0
	ldrsh r0, [r2, r6]
	cmp r1, r0
	blt _080519E4
	mov r0, #10
	ldrsh r1, [r7, r0]
	mov r6, #2
	ldrsh r0, [r2, r6]
	cmp r1, r0
	bge _080519EA
_080519E4:
	strh r3, [r4, #8]
	ldrh r0, [r2, #2]
	strh r0, [r4, #10]
_080519EA:
	add r2, #36
	sub r5, #1
	cmp r5, #0
	bge _080519CA
_080519F2:
	mov r1, r9
	ldr r0, [r1, #16]
	cmp r0, #0
	bne _08051A04
	mov r0, #0
	b _08051A06
	.align 2, 0
_08051A00:
	.4byte gUnk_03003670
_08051A04:
	add r0, r9
_08051A06:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
