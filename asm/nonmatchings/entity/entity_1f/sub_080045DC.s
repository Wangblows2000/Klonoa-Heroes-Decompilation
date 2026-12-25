	thumb_func_start sub_080045DC
sub_080045DC:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	add r7, r5, #0
	add r7, #128
	ldr r0, [r7, #0]
	add r0, #1
	str r0, [r7, #0]
	cmp r0, #23
	ble _080045F6
	mov r0, #0
	str r0, [r7, #0]
_080045F6:
	ldr r0, [r5, #32]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r4, [r5, #36]
	ldr r0, [r6, #4]
	add r4, r4, r0
	ldr r0, [r7, #0]
	mov r1, #6
	bl __divsi3
	lsl r0, r0, #7
	add r4, r4, r0
	str r4, [sp, #4]
	ldr r0, [r5, #40]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #0]
	mov r1, #124
	bl sub_08034B2C
	ldr r0, [r5, #0]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	ldr r0, [r5, #44]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r4, [r5, #48]
	ldr r0, [r6, #4]
	add r4, r4, r0
	ldr r0, [r7, #0]
	mov r1, #6
	bl __divsi3
	lsl r0, r0, #7
	add r4, r4, r0
	str r4, [sp, #4]
	ldr r0, [r5, #40]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #4]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	ldr r0, [r7, #0]
	mov r1, #6
	bl __divsi3
	lsl r0, r0, #8
	ldr r3, [r5, #48]
	add r3, r3, r0
	str r3, [sp, #4]
	add r0, r5, #0
	add r0, #56
	add r1, r5, #0
	add r1, #136
	ldr r2, [r5, #64]
	bl sub_080045A8
	ldr r0, [r5, #56]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #60]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #40]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #8]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	add r0, r5, #0
	add r0, #68
	add r1, r5, #0
	add r1, #140
	ldr r2, [r5, #76]
	ldr r3, [r5, #60]
	bl sub_080045A8
	ldr r0, [r5, #68]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #72]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #40]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #12]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	add r0, r5, #0
	add r0, #80
	add r1, r5, #0
	add r1, #144
	ldr r2, [r5, #88]
	ldr r3, [r5, #72]
	bl sub_080045A8
	ldr r0, [r5, #80]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #84]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #40]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #16]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
