	thumb_func_start sub_0804209C
sub_0804209C:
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
	ble _080420D2
	add r0, r5, #0
	mov r1, #100
	bl __modsi3
	add r5, r0, #0
_080420D2:
	add r0, r5, #0
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	asr r1, r0, #16
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	sub r5, r5, r0
	mov r2, #0
	cmp r1, #0
	bne _080420F4
	add r1, sp, #12
	ldrh r0, [r6, #20]
	strh r0, [r1, #0]
	b _080420FE
_080420F4:
	add r0, sp, #12
	lsl r1, r1, #1
	add r1, r6, r1
	ldrh r1, [r1, #0]
	strh r1, [r0, #0]
_080420FE:
	add r2, #1
	lsl r0, r2, #1
	mov r1, sp
	add r1, r1, r0
	add r1, #12
	lsl r0, r5, #1
	add r0, r6, r0
	ldrh r0, [r0, #0]
	strh r0, [r1, #0]
	add r2, #1
	lsl r0, r2, #1
	mov r1, sp
	add r1, r1, r0
	add r1, #12
	ldr r0, _08042198
	strh r0, [r1, #0]
	mov r1, #15
	ldr r0, [sp, #88]
	cmp r0, #0
	beq _08042128
	mov r1, #31
_08042128:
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
	beq _080421A8
	mov r2, r8
	str r2, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	add r2, r7, #0
	mov r3, r9
	bl sub_08041198
	ldr r1, _0804219C
	add r0, r6, r1
	add r5, r7, #1
	mov r2, r8
	str r2, [sp, #0]
	add r1, r4, #0
	add r2, r5, #0
	mov r3, r9
	bl sub_08041198
	ldr r1, _080421A0
	add r0, r6, r1
	add r4, #1
	mov r2, r8
	str r2, [sp, #0]
	add r1, r4, #0
	add r2, r7, #0
	mov r3, r9
	bl sub_08041198
	ldr r1, _080421A4
	add r0, r6, r1
	mov r2, r8
	str r2, [sp, #0]
	add r1, r4, #0
	add r2, r5, #0
	mov r3, r9
	bl sub_08041198
	b _080421CA
_08042198:
	.4byte 0xFFFF
_0804219C:
	.4byte 0x201
_080421A0:
	.4byte 0x202
_080421A4:
	.4byte 0x203
_080421A8:
	mov r0, r8
	str r0, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	add r2, r7, #0
	mov r3, r9
	bl sub_08041198
	ldr r1, _080421DC
	add r0, r6, r1
	add r1, r4, #1
	mov r2, r8
	str r2, [sp, #0]
	add r2, r7, #0
	mov r3, r9
	bl sub_08041198
_080421CA:
	mov r0, #0
	add sp, #44
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_080421DC:
	.4byte 0x201
