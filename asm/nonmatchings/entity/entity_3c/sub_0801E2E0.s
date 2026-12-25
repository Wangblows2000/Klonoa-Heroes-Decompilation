	thumb_func_start sub_0801E2E0
sub_0801E2E0:
	push {r4, r5, lr}
	sub sp, #4
	add r5, r0, #0
	add r4, r1, #0
	add r0, r4, #0
	bl sub_08025064
	cmp r0, #0
	beq _0801E300
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0801E304
_0801E300:
	mov r0, #0
	b _0801E3A0
_0801E304:
	ldr r0, _0801E3A8
	str r0, [r4, #60]
	ldr r0, _0801E3AC
	str r0, [r4, #64]
	add r0, r4, #0
	mov r1, #24
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #14
	bl sub_080347BC
	mov r1, #0
	mov r0, #1
	strb r0, [r4, #2]
	strb r1, [r5, #0]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r4, #48]
	add r5, #21
	ldrb r1, [r4, #1]
	mov r0, #0
	bl sub_0804E2B4
	add r2, r0, #0
	ldrh r0, [r2, #30]
	strh r0, [r5, #12]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801E358
	mov r0, #100
	strh r0, [r5, #12]
_0801E358:
	mov r0, #32
	str r0, [sp, #0]
	add r0, r4, #0
	mov r1, #32
	mov r2, #32
	mov r3, #32
	bl sub_08024D20
	ldrb r1, [r4, #1]
	mov r0, #0
	bl sub_0804E2B4
	add r2, r0, #0
	ldr r1, [r4, #56]
	ldrh r0, [r2, #22]
	strh r0, [r1, #2]
	ldr r1, [r4, #56]
	ldrh r0, [r2, #22]
	strh r0, [r1, #0]
	bl sub_08025044
	cmp r0, #0
	beq _0801E38E
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_0801E38E:
	add r0, r4, #0
	mov r1, #0
	bl sub_08024FF0
	bl sub_0803466C
	bl sub_08024034
	add r0, r4, #0
_0801E3A0:
	add sp, #4
	pop {r4, r5}
	pop {r1}
	bx r1
_0801E3A8:
	.4byte sub_0801E27C
_0801E3AC:
	.4byte sub_08024D80
