	thumb_func_start Entity83_State2
Entity83_State2:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldr r1, _0801CEF8
	bl sub_08006604
	add r1, r0, #0
	cmp r1, #0
	beq _0801CEFC
	ldr r0, [r1, #4]
	str r0, [r6, #4]
	ldr r0, [r1, #12]
	str r0, [r6, #12]
	b _0801CF1C
	.align 2, 0
_0801CEF8:
	.4byte 0xB504
_0801CEFC:
	bl sub_08054DF8
	ldr r1, [r6, #4]
	ldr r5, _0801CF48
	add r1, r1, r5
	ldr r4, _0801CF4C
	and r0, r4
	add r1, r1, r0
	str r1, [r6, #4]
	bl sub_08054DF8
	ldr r1, [r6, #12]
	add r1, r1, r5
	and r0, r4
	add r1, r1, r0
	str r1, [r6, #12]
_0801CF1C:
	bl sub_08054DF8
	add r1, r0, #0
	mov r0, #7
	and r1, r0
	cmp r1, #0
	beq _0801CF5C
	bl sub_08054DF8
	ldr r5, _0801CF50
	and r0, r5
	ldr r4, _0801CF54
	add r0, r0, r4
	str r0, [r6, #16]
	ldr r0, _0801CF58
	str r0, [r6, #20]
	bl sub_08054DF8
	and r0, r5
	add r0, r0, r4
	str r0, [r6, #24]
	b _0801CF64
_0801CF48:
	.4byte 0xFFFFF000
_0801CF4C:
	.4byte 0x1FFF
_0801CF50:
	.4byte 0x3FF
_0801CF54:
	.4byte 0xFFFFFE00
_0801CF58:
	.4byte 0xFFFFF800
_0801CF5C:
	str r1, [r6, #16]
	ldr r0, _0801CF88
	str r0, [r6, #20]
	str r1, [r6, #24]
_0801CF64:
	mov r0, #150
	lsl r0, r0, #2
	str r0, [r6, #68]
	ldrb r0, [r6, #2]
	add r0, #2
	strb r0, [r6, #2]
	ldr r0, [r6, #52]
	add r1, r6, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #5
	bl sub_080347BC
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0801CF88:
	.4byte 0xFFFFF800
