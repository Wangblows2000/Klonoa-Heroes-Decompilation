	thumb_func_start sub_08015B28
sub_08015B28:
	push {r4, r5, r6, r7, lr}
	sub sp, #64
	add r6, r0, #0
	mov r0, #11
	ldrsb r0, [r6, r0]
	bl sub_08014FF4
	add r7, r0, #0
	cmp r7, #0
	beq _08015B5C
	ldr r1, _08015B54
	mov r0, #11
	ldrsb r0, [r6, r0]
	lsl r0, r0, #3
	add r0, r0, r1
	ldrh r1, [r0, #0]
	ldr r2, _08015B58
	add r0, r6, r2
	strb r1, [r0, #0]
	mov r0, #15
	strb r0, [r6, #8]
	b _08015BBA
_08015B54:
	.4byte gUnk_08250884
_08015B58:
	.4byte 0x45B
_08015B5C:
	ldr r0, [r6, #4]
	mov r2, #11
	ldrsb r2, [r6, r2]
	lsl r2, r2, #3
	ldr r1, _08015BC4
	add r2, r2, r1
	mov r1, sp
	bl sub_08015214
	ldr r0, _08015BC8
	add r5, r6, r0
	ldr r0, [r6, #4]
	mov r1, #5
	bl sub_08006538
	mov r2, #140
	lsl r2, r2, #3
	add r1, r6, r2
	ldrh r1, [r1, #0]
	mov r2, sp
	add r3, r5, #0
	bl sub_08025A30
	mov r0, #141
	lsl r0, r0, #3
	add r4, r6, r0
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	ldr r2, _08015BCC
	add r1, r6, r2
	mov r0, #18
	strb r0, [r1, #0]
	mov r0, #4
	strb r0, [r6, #8]
	strb r7, [r6, #10]
	mov r1, #134
	lsl r1, r1, #2
	add r0, r6, r1
	sub r2, #36
	add r1, r6, r2
	bl sub_08015158
_08015BBA:
	add sp, #64
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08015BC4:
	.4byte gUnk_08250886
_08015BC8:
	.4byte 0x19C4
_08015BCC:
	.4byte 0x45C
