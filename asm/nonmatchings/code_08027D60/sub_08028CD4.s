	thumb_func_start sub_08028CD4
sub_08028CD4:
	push {r4, r5, r6, r7, lr}
	ldr r1, _08028CFC
	ldr r3, [r1, #0]
	ldr r0, _08028D00
	add r4, r3, r0
	ldrh r2, [r4, #0]
	mov r5, #128
	lsl r5, r5, #5
	add r0, r5, #0
	and r0, r2
	add r7, r1, #0
	cmp r0, #0
	beq _08028D04
	mov r1, #128
	lsl r1, r1, #6
	add r0, r1, #0
	orr r0, r2
	eor r0, r5
	b _08028D2A
	.align 2, 0
_08028CFC:
	.4byte gUnk_03000004
_08028D00:
	.4byte 0x1F04
_08028D04:
	mov r6, #128
	lsl r6, r6, #6
	add r0, r6, #0
	and r0, r2
	cmp r0, #0
	beq _08028D2C
	ldr r0, _08028D5C
	add r2, r3, r0
	add r0, r3, r5
	ldrh r1, [r0, #0]
	mov r0, #240
	and r0, r1
	ldrh r1, [r2, #0]
	orr r0, r1
	ldrh r1, [r2, #0]
	strh r0, [r2, #0]
	ldrh r1, [r4, #0]
	add r0, r6, #0
	eor r0, r1
_08028D2A:
	strh r0, [r4, #0]
_08028D2C:
	ldr r3, [r7, #0]
	ldr r1, _08028D5C
	add r2, r3, r1
	ldrh r1, [r2, #0]
	mov r4, #1
	add r0, r4, #0
	and r0, r1
	cmp r0, #0
	beq _08028D56
	ldrh r0, [r2, #0]
	mov r1, #0
	strh r4, [r2, #0]
	mov r2, #128
	lsl r2, r2, #5
	add r0, r3, r2
	ldrh r2, [r0, #0]
	strh r1, [r0, #0]
	ldr r2, _08028D60
	add r0, r3, r2
	ldrh r2, [r0, #0]
	strh r1, [r0, #0]
_08028D56:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08028D5C:
	.4byte 0x1002
_08028D60:
	.4byte 0x1004
