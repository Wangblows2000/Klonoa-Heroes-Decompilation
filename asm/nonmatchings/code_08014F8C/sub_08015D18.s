	thumb_func_start sub_08015D18
sub_08015D18:
	push {r4, lr}
	ldr r4, _08015D90
	ldr r1, _08015D94
	ldrb r0, [r4, #8]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	mov r1, #141
	lsl r1, r1, #3
	add r0, r4, r1
	bl sub_0802E9BC
	add r0, r4, #0
	bl sub_080151B4
	ldrh r0, [r4, #20]
	sub r0, #1
	strh r0, [r4, #20]
	ldrh r0, [r4, #22]
	add r0, #1
	strh r0, [r4, #22]
	mov r0, #20
	ldrsh r1, [r4, r0]
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	mov r0, #22
	ldrsh r2, [r4, r0]
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r0, #3
	bl sub_08025FA8
	ldrb r0, [r4, #8]
	cmp r0, #0
	bne _08015D88
	ldr r1, _08015D98
	add r0, r4, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	bl sub_08014F9C
	ldr r1, _08015D9C
	add r0, r4, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	bl sub_08014FE4
	bl sub_0804F360
_08015D88:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08015D90:
	.4byte gUnk_020316C0
_08015D94:
	.4byte gUnk_08250910
_08015D98:
	.4byte 0x459
_08015D9C:
	.4byte 0x45A
