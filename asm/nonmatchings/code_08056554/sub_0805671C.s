	thumb_func_start sub_0805671C
sub_0805671C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	mov r8, r0
	ldr r5, _080568CC
	mov r1, #0
	add r0, r5, #0
	add r0, #104
	mov r3, #2
_08056734:
	str r1, [r0, #0]
	str r1, [r0, #72]
	add r0, #164
	sub r3, #1
	cmp r3, #0
	bge _08056734
	mov r1, #162
	lsl r1, r1, #2
	add r0, r5, r1
	mov r1, #0
	str r1, [r0, #0]
	mov r2, #163
	lsl r2, r2, #2
	add r0, r5, r2
	str r1, [r0, #0]
	mov r4, r8
	add r4, #4
	mov r6, r8
	add r6, #64
	mov r3, #68
	add r3, r8
	mov r9, r3
	mov r0, #132
	add r0, r8
	mov r12, r0
	mov r1, #164
	add r1, r8
	mov r10, r1
	mov r2, r8
	add r2, #66
	str r2, [sp, #0]
	mov r1, #0
	mov r3, #6
	mov r2, #232
	lsl r2, r2, #2
	add r0, r5, r2
_0805677C:
	strb r1, [r0, #0]
	sub r0, #1
	sub r3, #1
	cmp r3, #0
	bge _0805677C
	ldr r0, _080568CC
	mov r1, #0
	mov r3, #63
	ldr r2, _080568D0
	add r0, r0, r2
_08056790:
	strb r1, [r0, #0]
	sub r0, #1
	sub r3, #1
	cmp r3, #0
	bge _08056790
	ldr r3, _080568D4
	add r0, r5, r3
	mov r2, #0
	strh r2, [r0, #0]
	mov r1, #135
	lsl r1, r1, #3
	add r0, r5, r1
	str r2, [r0, #0]
	add r3, #18
	add r0, r5, r3
	strh r2, [r0, #0]
	add r1, #6
	add r0, r5, r1
	strh r2, [r0, #0]
	mov r3, r8
	ldrh r0, [r3, #0]
	str r0, [r5, #4]
	ldrh r1, [r3, #2]
	mov r3, #128
	lsl r3, r3, #2
	add r0, r5, r3
	strh r1, [r0, #0]
	ldr r1, _080568D8
	add r0, r5, r1
	strh r2, [r0, #0]
	mov r3, #0
	add r1, r4, #0
	mov r0, #129
	lsl r0, r0, #2
	add r2, r5, r0
_080567D6:
	ldrh r0, [r1, #0]
	strh r0, [r2, #0]
	add r1, #2
	add r2, #2
	add r3, #1
	cmp r3, #29
	ble _080567D6
	ldrh r1, [r6, #0]
	mov r2, #164
	lsl r2, r2, #2
	add r0, r5, r2
	strh r1, [r0, #0]
	mov r3, #0
	ldr r0, _080568DC
	add r7, r5, r0
	ldr r1, _080568E0
	add r4, r5, r1
	mov r6, r12
	mov r2, r9
_080567FC:
	ldrh r0, [r2, #0]
	strh r0, [r4, #0]
	add r1, r3, r7
	add r0, r6, r3
	ldrb r0, [r0, #0]
	strb r0, [r1, #0]
	add r4, #2
	add r2, #2
	add r3, #1
	cmp r3, #31
	ble _080567FC
	mov r3, #0
	ldr r4, _080568E4
	mov r2, r10
_08056818:
	add r0, r3, r4
	add r1, r2, r3
	ldrb r1, [r1, #0]
	strb r1, [r0, #0]
	add r3, #1
	cmp r3, #7
	ble _08056818
	ldr r2, [sp, #0]
	ldrh r1, [r2, #0]
	ldr r3, _080568E8
	add r0, r5, r3
	strh r1, [r0, #0]
	mov r3, #0
_08056832:
	lsl r0, r3, #6
	add r0, #172
	add r0, r8
	mov r12, r0
	mov r0, #164
	mul r0, r3
	ldr r1, _080568EC
	add r2, r0, r1
	mov r1, r12
	ldrh r0, [r1, #0]
	strh r0, [r2, #4]
	ldrh r0, [r1, #2]
	strh r0, [r2, #6]
	ldrh r0, [r1, #4]
	strh r0, [r2, #8]
	ldrh r0, [r1, #6]
	strh r0, [r2, #10]
	ldrh r0, [r1, #8]
	strh r0, [r2, #12]
	ldrh r0, [r1, #10]
	strh r0, [r2, #14]
	ldrh r0, [r1, #12]
	strh r0, [r2, #16]
	add r7, r3, #1
	mov r3, r12
	add r3, #16
	add r1, r2, #0
	add r1, #18
	mov r4, #9
_0805686C:
	ldrh r0, [r3, #0]
	strh r0, [r1, #0]
	add r3, #2
	add r1, #2
	sub r4, #1
	cmp r4, #0
	bge _0805686C
	mov r3, r12
	ldrh r0, [r3, #36]
	add r1, r2, #0
	add r1, #88
	strh r0, [r1, #0]
	ldrh r0, [r3, #38]
	add r1, #2
	strh r0, [r1, #0]
	add r5, r2, #0
	add r5, #160
	add r6, r2, #0
	add r6, #162
	add r3, #40
	add r1, #2
	mov r4, #9
_08056898:
	ldrh r0, [r3, #0]
	strh r0, [r1, #0]
	add r3, #2
	add r1, #2
	sub r4, #1
	cmp r4, #0
	bge _08056898
	mov r1, r12
	ldrh r0, [r1, #60]
	strh r0, [r5, #0]
	ldrh r0, [r1, #62]
	strh r0, [r6, #0]
	add r3, r7, #0
	cmp r3, #2
	ble _08056832
	mov r0, #184
	lsl r0, r0, #1
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080568CC:
	.4byte gUnk_030069D0
_080568D0:
	.4byte 0x391
_080568D4:
	.4byte 0x42A
_080568D8:
	.4byte 0x202
_080568DC:
	.4byte 0x312
_080568E0:
	.4byte 0x292
_080568E4:
	.4byte gUnk_03006D62
_080568E8:
	.4byte 0x3A2
_080568EC:
	.4byte gUnk_030069E4
