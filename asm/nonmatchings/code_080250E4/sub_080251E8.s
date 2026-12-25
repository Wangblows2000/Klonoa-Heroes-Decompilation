	thumb_func_start sub_080251E8
sub_080251E8:
	push {r4, r5, r6, lr}
	mov r5, #0
	mov r3, #0
	ldr r0, _08025214
	mov r1, #141
	lsl r1, r1, #1
	add r1, r1, r0
	mov r12, r1
	ldr r4, _08025218
	add r2, r0, #0
	mov r6, #128
	lsl r6, r6, #8
_08025200:
	cmp r3, #141
	bne _0802521C
	mov r0, r12
	ldrh r1, [r0, #0]
	add r0, r4, #0
	and r0, r1
	mov r1, r12
	strh r0, [r1, #0]
	b _08025230
	.align 2, 0
_08025214:
	.4byte gUnk_02031440
_08025218:
	.4byte 0x7FFF
_0802521C:
	mov r1, #0
	ldrsh r0, [r2, r1]
	and r0, r6
	cmp r0, #0
	beq _08025228
	mov r5, #1
_08025228:
	ldrh r1, [r2, #0]
	add r0, r4, #0
	and r0, r1
	strh r0, [r2, #0]
_08025230:
	add r2, #2
	add r3, #1
	cmp r3, #169
	ble _08025200
	add r0, r5, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
