	thumb_func_start Entity14_State1
Entity14_State1:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r1, [r4, #2]
	mov r0, #16
	and r0, r1
	lsl r0, r0, #16
	asr r2, r0, #16
	cmp r2, #0
	beq _0800D9CC
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0800DA58
	add r0, r5, #0
	bl sub_080066B8
	strb r0, [r4, #10]
	mov r0, #6
	b _0800DA56
_0800D9CC:
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0800DA54
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0800D9E2
	strh r2, [r4, #0]
	mov r0, #7
	strb r0, [r5, #2]
_0800D9E2:
	ldrh r1, [r4, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0800DA24
	ldr r1, _0800DA20
	add r0, r5, #0
	bl sub_08006590
	add r2, r0, #0
	cmp r2, #0
	beq _0800DA58
	ldr r0, [r2, #16]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #4
	ldr r0, [r2, #4]
	add r0, r0, r1
	asr r0, r0, #8
	strh r0, [r4, #4]
	ldr r0, [r2, #8]
	asr r0, r0, #8
	strh r0, [r4, #6]
	ldr r0, [r2, #24]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #4
	ldr r0, [r2, #12]
	add r0, r0, r1
	b _0800DA4A
	.align 2, 0
_0800DA20:
	.4byte 0xB504
_0800DA24:
	mov r0, #160
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800DA58
	ldr r1, _0800DA50
	add r0, r5, #0
	bl sub_08006590
	add r2, r0, #0
	cmp r2, #0
	beq _0800DA58
	ldr r0, [r2, #4]
	asr r0, r0, #8
	strh r0, [r4, #4]
	ldr r0, [r2, #8]
	asr r0, r0, #8
	strh r0, [r4, #6]
	ldr r0, [r2, #12]
_0800DA4A:
	asr r0, r0, #8
	strh r0, [r4, #8]
	b _0800DA58
_0800DA50:
	.4byte 0xB504
_0800DA54:
	mov r0, #2
_0800DA56:
	strb r0, [r5, #2]
_0800DA58:
	pop {r4, r5}
	pop {r0}
	bx r0
