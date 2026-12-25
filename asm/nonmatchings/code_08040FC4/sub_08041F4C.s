	thumb_func_start sub_08041F4C
sub_08041F4C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #56
	add r5, r0, #0
	str r1, [sp, #44]
	str r2, [sp, #48]
	str r3, [sp, #52]
	cmp r2, #2
	ble _08041F68
	add r0, r1, #0
	b _08042056
_08041F68:
	mov r0, #23
	bl sub_080343D0
	mov r2, #6
	ldrsh r1, [r0, r2]
	add r0, r0, r1
	mov r8, r0
	mov r7, #0
	ldr r0, _08041FC0
	cmp r5, r0
	ble _08041F88
	ldr r1, _08041FC4
	add r0, r5, #0
	bl __modsi3
	add r5, r0, #0
_08041F88:
	ldr r6, _08041FC8
	mov r0, #0
	mov r10, r0
	mov r1, #5
	mov r9, r1
	add r4, sp, #12
_08041F94:
	add r0, r5, #0
	add r1, r6, #0
	bl __divsi3
	add r1, r0, #0
	cmp r1, #0
	bne _08041FA8
	mov r2, r10
	cmp r2, #1
	bne _08041FCC
_08041FA8:
	lsl r0, r1, #1
	add r0, r8
	ldrh r0, [r0, #0]
	strh r0, [r4, #0]
	add r4, #2
	add r7, #1
	add r0, r1, #0
	mul r0, r6
	sub r5, r5, r0
	mov r0, #1
	mov r10, r0
	b _08041FDC
_08041FC0:
	.4byte 0x98967F
_08041FC4:
	.4byte 0x989680
_08041FC8:
	.4byte 0xF4240
_08041FCC:
	ldr r1, [sp, #48]
	cmp r1, #2
	bne _08041FDC
	mov r2, r8
	ldrh r0, [r2, #20]
	strh r0, [r4, #0]
	add r4, #2
	add r7, #1
_08041FDC:
	add r0, r6, #0
	mov r1, #10
	bl __divsi3
	add r6, r0, #0
	mov r0, #1
	neg r0, r0
	add r9, r0
	mov r1, r9
	cmp r1, #0
	bge _08041F94
	lsl r0, r7, #1
	mov r1, sp
	add r1, r1, r0
	add r1, #12
	lsl r0, r5, #1
	add r0, r8
	ldrh r0, [r0, #0]
	strh r0, [r1, #0]
	add r7, #1
	lsl r0, r7, #1
	mov r1, sp
	add r1, r1, r0
	add r1, #12
	ldr r0, _0804201C
	strh r0, [r1, #0]
	ldr r2, [sp, #48]
	cmp r2, #2
	bne _08042020
	mov r1, #104
	b _0804202E
	.align 2, 0
_0804201C:
	.4byte 0xFFFF
_08042020:
	ldr r0, [sp, #44]
	lsl r1, r0, #1
	mov r0, #44
	ldr r2, [sp, #48]
	mul r0, r2
	add r0, #16
	add r1, r1, r0
_0804202E:
	mov r3, #15
	ldr r0, [sp, #52]
	cmp r0, #0
	beq _08042038
	mov r3, #31
_08042038:
	mov r0, #2
	str r0, [sp, #0]
	str r1, [sp, #4]
	str r3, [sp, #8]
	mov r0, #0
	mov r1, #0
	add r2, sp, #12
	mov r3, #0
	bl sub_0805712C
	add r0, sp, #12
	bl sub_08041C30
	ldr r1, [sp, #44]
	add r0, r1, r0
_08042056:
	add sp, #56
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
