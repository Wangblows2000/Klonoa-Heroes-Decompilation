	thumb_func_start sub_08041B30
sub_08041B30:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	add r5, r0, #0
	ldr r0, _08041B80
	ldr r1, _08041B84
	add r0, r0, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	beq _08041BC2
	ldr r2, [r5, #56]
	ldr r0, [r2, #48]
	mov r1, #128
	lsl r1, r1, #16
	and r0, r1
	cmp r0, #0
	beq _08041BC2
	ldr r7, [r2, #56]
	mov r2, #0
	ldrsh r6, [r7, r2]
	ldr r4, [r5, #68]
	cmp r4, r6
	beq _08041BC2
	cmp r6, r4
	bge _08041B88
	sub r0, r4, r6
	mov r1, #10
	bl __divsi3
	cmp r0, #0
	beq _08041B94
	sub r0, r4, r0
	str r0, [r5, #68]
	mov r2, #0
	ldrsh r1, [r7, r2]
	cmp r0, r1
	bge _08041BA6
	b _08041BA4
	.align 2, 0
_08041B80:
	.4byte gUnk_03003670
_08041B84:
	.4byte 0x123
_08041B88:
	sub r0, r6, r4
	mov r1, #10
	bl __divsi3
	cmp r0, #0
	bne _08041B98
_08041B94:
	str r6, [r5, #68]
	b _08041BA6
_08041B98:
	add r0, r4, r0
	str r0, [r5, #68]
	mov r2, #2
	ldrsh r1, [r7, r2]
	cmp r0, r1
	ble _08041BA6
_08041BA4:
	str r1, [r5, #68]
_08041BA6:
	ldr r0, [r5, #68]
	cmp r0, #0
	bge _08041BB0
	mov r0, #0
	str r0, [r5, #68]
_08041BB0:
	ldr r1, [r5, #80]
	ldr r2, [r5, #68]
	mov r0, #2
	ldrsh r3, [r7, r0]
	mov r0, #0
	str r0, [sp, #0]
	add r0, r5, #0
	bl sub_08041810
_08041BC2:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
