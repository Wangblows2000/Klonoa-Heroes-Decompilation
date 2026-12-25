	thumb_func_start sub_0803CFFC
sub_0803CFFC:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0803D010
	ldr r0, [r4, #52]
	bl sub_080345E4
_0803D010:
	ldr r0, [r4, #56]
	ldr r1, [r0, #44]
	mov r2, #7
	and r1, r2
	ldr r0, _0803D048
	mov r3, #182
	lsl r3, r3, #1
	add r0, r0, r3
	ldr r0, [r0, #0]
	and r0, r2
	cmp r1, r0
	bne _0803D04C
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
	beq _0803D04C
	add r0, r4, #0
	bl sub_0803D180
	b _0803D064
_0803D048:
	.4byte gUnk_03003670
_0803D04C:
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0803D064
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	mov r0, #65
	bl sub_08065D44
_0803D064:
	pop {r4}
	pop {r0}
	bx r0
