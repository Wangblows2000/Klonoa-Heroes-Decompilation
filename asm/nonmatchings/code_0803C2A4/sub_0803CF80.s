	thumb_func_start sub_0803CF80
sub_0803CF80:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #56]
	ldr r1, [r0, #44]
	mov r2, #7
	and r1, r2
	ldr r0, _0803CFBC
	mov r3, #182
	lsl r3, r3, #1
	add r0, r0, r3
	ldr r0, [r0, #0]
	and r0, r2
	cmp r1, r0
	bne _0803CFC0
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _0803CFC0
	add r0, r4, #0
	bl sub_0803D180
	b _0803CFD2
_0803CFBC:
	.4byte gUnk_03003670
_0803CFC0:
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0803CFD2
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_0803CFD2:
	pop {r4}
	pop {r0}
	bx r0
