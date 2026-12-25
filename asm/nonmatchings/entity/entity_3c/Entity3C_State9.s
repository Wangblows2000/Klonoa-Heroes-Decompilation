	thumb_func_start Entity3C_State9
Entity3C_State9:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801E7D0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	mov r0, #16
	strh r0, [r5, #0]
	mov r0, #10
	strb r0, [r4, #2]
_0801E7D0:
	add r0, r4, #0
	add r0, #16
	mov r1, #192
	lsl r1, r1, #1
	mov r2, #2
	bl sub_08007840
	mov r1, #0
	ldrsh r0, [r5, r1]
	mov r1, #3
	bl __modsi3
	lsl r0, r0, #16
	cmp r0, #0
	bne _0801E814
	mov r0, #4
	ldrsb r0, [r5, r0]
	cmp r0, #4
	bgt _0801E800
	add r1, r4, #0
	add r1, #47
	ldrb r0, [r1, #0]
	sub r0, #1
	b _0801E808
_0801E800:
	add r1, r4, #0
	add r1, #47
	ldrb r0, [r1, #0]
	add r0, #1
_0801E808:
	strb r0, [r1, #0]
	add r2, r1, #0
	ldrb r1, [r2, #0]
	mov r0, #7
	and r0, r1
	strb r0, [r2, #0]
_0801E814:
	ldrh r1, [r5, #2]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0801E85E
	mov r1, #0
	ldrsh r0, [r5, r1]
	cmp r0, #24
	bgt _0801E85E
	add r0, r4, #0
	bl sub_080066B8
	add r1, r0, #0
	mov r0, #4
	ldrsb r0, [r5, r0]
	cmp r0, #4
	bgt _0801E83C
	cmp r1, #4
	bgt _0801E85E
	b _0801E840
_0801E83C:
	cmp r1, #4
	ble _0801E85E
_0801E840:
	add r0, r4, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	bne _0801E85E
	ldr r0, [r4, #52]
	mov r2, #1
	bl sub_080347BC
	mov r0, #16
	strh r0, [r5, #0]
	mov r0, #10
	strb r0, [r4, #2]
_0801E85E:
	pop {r4, r5}
	pop {r0}
	bx r0
