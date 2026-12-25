	thumb_func_start sub_0802CA54
sub_0802CA54:
	push {r4, r5, r6, lr}
	mov r12, r0
	ldr r6, _0802CA88
	add r0, #252
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _0802CB38
	ldr r2, _0802CA8C
	ldrh r3, [r2, #0]
	ldrh r1, [r6, #4]
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r4, r0, #16
	add r5, r2, #0
	cmp r4, #0
	beq _0802CA90
	sub r0, r3, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0802CAA8
	mov r0, #4
	strh r0, [r5, #0]
	b _0802CAA8
	.align 2, 0
_0802CA88:
	.4byte gUnk_03005F68
_0802CA8C:
	.4byte gUnk_03000032
_0802CA90:
	ldrh r1, [r6, #4]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0802CAA8
	add r0, r3, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #4
	ble _0802CAA8
	strh r4, [r5, #0]
_0802CAA8:
	lsl r0, r3, #16
	asr r0, r0, #16
	mov r2, #0
	ldrsh r1, [r5, r2]
	cmp r0, r1
	bne _0802CB38
_0802CAB4:
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	ldr r1, _0802CB04
	cmp r0, #0
	beq _0802CAD4
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #15
	ble _0802CAD4
	mov r0, #0
	strh r0, [r1, #0]
_0802CAD4:
	mov r2, #128
	lsl r2, r2, #1
	add r2, r12
	mov r0, #0
	ldrsh r1, [r1, r0]
	mov r0, #228
	mul r1, r0
	ldr r0, [r2, #0]
	add r1, r0, r1
	add r0, r1, #0
	add r0, #176
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _0802CAB4
	mov r0, #0
	ldrsh r2, [r5, r0]
	cmp r2, #1
	beq _0802CB12
	cmp r2, #1
	bgt _0802CB08
	cmp r2, #0
	beq _0802CB0E
	b _0802CB38
	.align 2, 0
_0802CB04:
	.4byte gUnk_03000030
_0802CB08:
	cmp r2, #2
	beq _0802CB16
	b _0802CB38
_0802CB0E:
	add r3, r1, #0
	b _0802CB1A
_0802CB12:
	add r3, r1, #4
	b _0802CB1A
_0802CB16:
	add r3, r1, #0
	add r3, #128
_0802CB1A:
	ldr r2, [r3, #0]
	ldrh r1, [r6, #4]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802CB2A
	add r2, #16
	b _0802CB36
_0802CB2A:
	ldrh r1, [r6, #4]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802CB36
	sub r2, #16
_0802CB36:
	str r2, [r3, #0]
_0802CB38:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
