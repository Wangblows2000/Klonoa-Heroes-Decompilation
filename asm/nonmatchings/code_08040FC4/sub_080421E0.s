	thumb_func_start sub_080421E0
sub_080421E0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #44
	add r5, r0, #0
	add r4, r1, #0
	add r7, r2, #0
	mov r10, r3
	ldr r0, [sp, #80]
	mov r9, r0
	ldr r1, [sp, #84]
	mov r8, r1
	mov r0, #23
	bl sub_080343D0
	mov r2, #6
	ldrsh r1, [r0, r2]
	add r6, r0, r1
	cmp r5, #99
	ble _08042216
	add r0, r5, #0
	mov r1, #100
	bl __modsi3
	add r5, r0, #0
_08042216:
	add r0, r5, #0
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	asr r0, r0, #16
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #1
	sub r5, r5, r1
	add r1, sp, #12
	lsl r0, r0, #1
	add r0, r6, r0
	ldrh r0, [r0, #0]
	strh r0, [r1, #0]
	add r1, #2
	lsl r0, r5, #1
	add r0, r6, r0
	ldrh r0, [r0, #0]
	strh r0, [r1, #0]
	add r1, sp, #16
	ldr r0, _080422C0
	strh r0, [r1, #0]
	mov r1, #15
	ldr r0, [sp, #88]
	cmp r0, #0
	beq _0804224E
	mov r1, #31
_0804224E:
	ldr r0, [sp, #76]
	lsl r6, r0, #2
	mov r2, #128
	lsl r2, r2, #2
	add r5, r6, r2
	mov r0, r10
	str r0, [sp, #0]
	str r5, [sp, #4]
	str r1, [sp, #8]
	mov r0, #0
	mov r1, #0
	add r2, sp, #12
	mov r3, #0
	bl sub_0805712C
	ldr r1, [sp, #88]
	cmp r1, #0
	beq _080422D0
	mov r2, r8
	str r2, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	add r2, r7, #0
	mov r3, r9
	bl sub_08041198
	ldr r1, _080422C4
	add r0, r6, r1
	add r5, r7, #1
	mov r2, r8
	str r2, [sp, #0]
	add r1, r4, #0
	add r2, r5, #0
	mov r3, r9
	bl sub_08041198
	ldr r1, _080422C8
	add r0, r6, r1
	add r4, #1
	mov r2, r8
	str r2, [sp, #0]
	add r1, r4, #0
	add r2, r7, #0
	mov r3, r9
	bl sub_08041198
	ldr r1, _080422CC
	add r0, r6, r1
	mov r2, r8
	str r2, [sp, #0]
	add r1, r4, #0
	add r2, r5, #0
	mov r3, r9
	bl sub_08041198
	b _080422F2
	.align 2, 0
_080422C0:
	.4byte 0xFFFF
_080422C4:
	.4byte 0x201
_080422C8:
	.4byte 0x202
_080422CC:
	.4byte 0x203
_080422D0:
	mov r0, r8
	str r0, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	add r2, r7, #0
	mov r3, r9
	bl sub_08041198
	ldr r1, _08042304
	add r0, r6, r1
	add r1, r4, #1
	mov r2, r8
	str r2, [sp, #0]
	add r2, r7, #0
	mov r3, r9
	bl sub_08041198
_080422F2:
	mov r0, #0
	add sp, #44
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08042304:
	.4byte 0x201
