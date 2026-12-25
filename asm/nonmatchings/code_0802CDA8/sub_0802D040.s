	thumb_func_start sub_0802D040
sub_0802D040:
	push {r4, r5, lr}
	ldr r0, _0802D090
	ldr r0, [r0, #0]
	ldr r5, [r0, #8]
	ldr r4, [r0, #0]
	add r0, r5, #0
	add r0, #228
	ldr r2, [r0, #0]
	mov r0, #32
	and r2, r0
	cmp r2, #0
	bne _0802D07E
	ldr r1, [r4, #24]
	mov r0, #128
	lsl r0, r0, #11
	and r0, r1
	cmp r0, #0
	beq _0802D06C
	ldr r0, _0802D094
	and r1, r0
	str r1, [r4, #24]
	str r2, [r4, #40]
_0802D06C:
	add r0, r5, #0
	bl sub_08033F20
	add r0, r5, #0
	bl sub_080321A4
	add r0, r4, #0
	bl sub_0802F024
_0802D07E:
	add r0, r5, #0
	add r0, #228
	ldr r0, [r0, #0]
	mov r1, #128
	and r0, r1
	cmp r0, #0
	bne _0802D098
	mov r0, #0
	b _0802D09E
_0802D090:
	.4byte gUnk_03000034
_0802D094:
	.4byte 0xFFFBFFFF
_0802D098:
	add r0, r5, #0
	bl sub_0803368C
_0802D09E:
	pop {r4, r5}
	pop {r1}
	bx r1
