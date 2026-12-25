	thumb_func_start sub_0800891C
sub_0800891C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #40
	add r4, r0, #0
	add r2, sp, #16
	add r3, sp, #20
	add r0, sp, #24
	str r0, [sp, #0]
	add r0, sp, #28
	str r0, [sp, #4]
	str r1, [sp, #8]
	add r0, r4, #0
	add r1, sp, #12
	bl sub_08008888
	mov r0, #0
	mov r8, r0
	str r0, [sp, #36]
	ldr r0, _080089A4
	str r0, [sp, #32]
	add r0, r4, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _08008958
	cmp r0, #4
	bne _080089A8
_08008958:
	add r7, r4, #4
	add r6, sp, #32
	add r5, sp, #36
_0800895E:
	mov r0, #70
	str r0, [sp, #0]
	str r5, [sp, #4]
	add r0, r4, #0
	add r1, r7, #0
	add r2, r6, #0
	mov r3, #3
	bl sub_08050E04
	add r2, r0, #0
	cmp r2, #0
	beq _080089F0
	ldr r0, [r2, #4]
	asr r1, r0, #8
	ldr r0, [sp, #12]
	cmp r0, r1
	bgt _0800899C
	ldr r0, [sp, #16]
	cmp r1, r0
	bgt _0800899C
	ldr r0, [r2, #12]
	asr r1, r0, #8
	ldr r0, [sp, #20]
	cmp r0, r1
	bgt _0800899C
	ldr r0, [sp, #24]
	cmp r1, r0
	bgt _0800899C
	ldr r0, [sp, #28]
	str r1, [r0, #0]
	mov r8, r2
_0800899C:
	cmp r2, #0
	bne _0800895E
	b _080089F0
	.align 2, 0
_080089A4:
	.4byte 0x20B504
_080089A8:
	add r7, r4, #4
	add r6, sp, #32
	add r5, sp, #36
_080089AE:
	mov r0, #70
	str r0, [sp, #0]
	str r5, [sp, #4]
	add r0, r4, #0
	add r1, r7, #0
	add r2, r6, #0
	mov r3, #3
	bl sub_08050E04
	add r2, r0, #0
	cmp r2, #0
	beq _080089F0
	ldr r0, [r2, #12]
	asr r1, r0, #8
	ldr r0, [sp, #12]
	cmp r0, r1
	bgt _080089EC
	ldr r0, [sp, #16]
	cmp r1, r0
	bgt _080089EC
	ldr r0, [r2, #4]
	asr r1, r0, #8
	ldr r0, [sp, #20]
	cmp r0, r1
	bgt _080089EC
	ldr r0, [sp, #24]
	cmp r1, r0
	bgt _080089EC
	ldr r0, [sp, #28]
	str r1, [r0, #0]
	mov r8, r2
_080089EC:
	cmp r2, #0
	bne _080089AE
_080089F0:
	mov r0, r8
	add sp, #40
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
