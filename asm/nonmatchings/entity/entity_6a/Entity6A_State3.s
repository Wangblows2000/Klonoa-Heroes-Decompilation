	thumb_func_start Entity6A_State3
Entity6A_State3:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r4, r1, #0
	mov r6, #0
	ldr r2, [r4, #0]
	ldrh r1, [r2, #0]
	ldr r0, _0801FC6C
	cmp r1, r0
	bne _0801FC44
	add r0, r2, #0
	add r0, #68
	ldrb r0, [r0, #5]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #3
	beq _0801FC46
_0801FC44:
	mov r6, #1
_0801FC46:
	ldr r0, _0801FC70
	ldr r1, _0801FC74
	bl sub_080550D8
	add r0, r5, #0
	add r1, r4, #0
	bl sub_0801FB5C
	cmp r6, #0
	beq _0801FC64
	mov r0, #64
	strb r0, [r4, #15]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_0801FC64:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801FC6C:
	.4byte 0x3C03
_0801FC70:
	.4byte 0x4000052
_0801FC74:
	.4byte 0x808
