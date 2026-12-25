	thumb_func_start sub_08042FE0
sub_08042FE0:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r1, [r5, #68]
	ldr r0, [r5, #72]
	add r1, r1, r0
	str r1, [r5, #68]
	cmp r1, #0
	beq _08043014
	cmp r1, #16
	bne _08042FFA
	mov r0, #1
	neg r0, r0
	str r0, [r5, #72]
_08042FFA:
	ldr r1, [r5, #68]
	mov r0, #255
	and r1, r0
	ldr r0, _08043010
	lsl r1, r1, #8
	mov r2, #16
	orr r1, r2
	bl sub_080550D8
	b _08043044
	.align 2, 0
_08043010:
	.4byte 0x4000052
_08043014:
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	add r1, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r2, #128
	lsl r2, r2, #1
	add r0, r2, #0
	orr r1, r0
	add r0, r4, #0
	bl sub_080550D8
	ldr r0, _0804304C
	mov r1, #16
	bl sub_080550D8
	mov r0, #120
	str r0, [r5, #68]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_08043044:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0804304C:
	.4byte 0x4000052
