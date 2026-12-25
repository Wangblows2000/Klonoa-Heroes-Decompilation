	thumb_func_start sub_0803D944
sub_0803D944:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r7, r1, #0
	add r6, r2, #0
	add r1, r3, #0
	bl sub_0803C834
	add r4, r0, #0
	cmp r4, #0
	bne _0803D95C
	mov r0, #0
	b _0803D9FE
_0803D95C:
	ldr r0, [r5, #56]
	add r2, r0, #0
	add r2, #38
	ldrb r0, [r2, #0]
	add r1, r0, #1
	strb r1, [r2, #0]
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #10
	bne _0803D974
	neg r0, r1
	strb r0, [r2, #0]
_0803D974:
	mov r0, #11
	strb r0, [r4, #2]
	mov r0, #0
	strb r0, [r4, #3]
	ldr r0, [r4, #52]
	mov r1, #1
	bl sub_080346A0
	add r2, r4, #4
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0803C738
	ldr r2, _0803DA04
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #4
	add r0, r0, r2
	ldr r1, [r7, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	mov r0, #128
	lsl r0, r0, #4
	add r1, r1, r0
	ldr r0, _0803DA08
	and r1, r0
	str r1, [r4, #8]
	strb r6, [r5, #0]
	ldr r2, _0803DA0C
	lsl r1, r6, #1
	add r1, r1, r6
	lsl r1, r1, #2
	add r0, r1, r2
	ldr r0, [r0, #0]
	str r0, [r4, #16]
	add r0, r2, #4
	add r0, r1, r0
	ldr r0, [r0, #0]
	str r0, [r4, #20]
	add r2, #8
	add r1, r1, r2
	ldr r0, [r1, #0]
	str r0, [r4, #24]
	mov r0, #64
	str r0, [r4, #68]
	add r0, r4, #0
	mov r1, #2
	mov r2, #2
	bl sub_080410D0
	mov r0, #2
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #10
	bl sub_080347BC
	add r0, r4, #0
_0803D9FE:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0803DA04:
	.4byte gUnk_08069558
_0803DA08:
	.4byte 0xFFFFFF00
_0803DA0C:
	.4byte gUnk_080694F8
