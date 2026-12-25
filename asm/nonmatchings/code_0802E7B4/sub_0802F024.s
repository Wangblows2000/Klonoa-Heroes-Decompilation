	thumb_func_start sub_0802F024
sub_0802F024:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #48]
	cmp r0, #0
	beq _0802F032
	sub r0, #1
	str r0, [r2, #48]
_0802F032:
	ldr r0, [r2, #24]
	mov r1, #128
	lsl r1, r1, #15
	and r0, r1
	cmp r0, #0
	bne _0802F060
	ldr r0, [r2, #40]
	cmp r0, #0
	bne _0802F060
	ldr r0, [r2, #32]
	add r0, #1
	str r0, [r2, #32]
	ldr r1, [r2, #28]
	cmp r1, #2
	ble _0802F060
	ldr r0, _0802F064
	sub r1, #3
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r2, #0
	bl _call_via_r1
_0802F060:
	pop {r0}
	bx r0
_0802F064:
	.4byte gUnk_08251074
