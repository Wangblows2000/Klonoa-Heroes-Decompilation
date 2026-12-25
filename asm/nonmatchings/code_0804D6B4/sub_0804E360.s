	thumb_func_start sub_0804E360
sub_0804E360:
	push {r4, r5, r6, r7, lr}
	add r7, r1, #0
	add r6, r2, #0
	ldr r2, _0804E418
	ldr r1, [r2, #8]
	add r5, r1, r2
	lsl r1, r6, #1
	add r1, r1, r6
	lsl r1, r1, #4
	add r5, r5, r1
	ldr r1, [r0, #56]
	ldr r4, [r1, #32]
	add r1, r4, #0
	bl sub_0803C1B8
	ldrb r0, [r4, #24]
	sub r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _0804E3A0
	add r0, r4, #0
	bl sub_08036008
	add r2, r0, #0
	cmp r2, #0
	blt _0804E3A0
	mov r1, #24
	ldrsb r1, [r4, r1]
	add r0, r7, #0
	bl sub_0803A7E4
_0804E3A0:
	bl sub_08054DF8
	ldr r1, _0804E41C
	bl __modsi3
	lsl r0, r0, #16
	lsr r1, r0, #16
	asr r0, r0, #16
	cmp r0, #0
	bge _0804E3BA
	neg r0, r0
	lsl r0, r0, #16
	lsr r1, r0, #16
_0804E3BA:
	lsl r0, r1, #16
	asr r0, r0, #16
	mov r2, #12
	ldrsh r1, [r5, r2]
	cmp r0, r1
	bge _0804E3CE
	add r0, r7, #0
	add r1, r6, #0
	bl sub_0803A68C
_0804E3CE:
	mov r4, #0
	add r6, r5, #0
	add r6, #16
	add r5, #24
_0804E3D6:
	add r1, r6, r4
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0804E3EC
	add r3, r0, #0
	add r0, r7, #0
	mov r1, #0
	add r2, r4, #0
	bl sub_08045738
_0804E3EC:
	add r4, #1
	cmp r4, #4
	ble _0804E3D6
	mov r4, #0
_0804E3F4:
	add r1, r5, r4
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0804E40A
	add r3, r0, #0
	add r0, r7, #0
	mov r1, #1
	add r2, r4, #0
	bl sub_08045738
_0804E40A:
	add r4, #1
	cmp r4, #4
	ble _0804E3F4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0804E418:
	.4byte gUnk_0825A2B0
_0804E41C:
	.4byte 0x2710
