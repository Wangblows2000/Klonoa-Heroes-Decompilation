	thumb_func_start sub_080502B4
sub_080502B4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldr r4, _080502FC
	ldr r0, _08050300
	add r0, r0, r4
	mov r9, r0
	mov r5, #0
	strb r5, [r0, #0]
	add r0, r4, #0
	add r0, #210
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r8, r0
	cmp r0, #1
	bne _080502F2
	add r7, r4, #0
	add r7, #208
	mov r0, #0
	ldrsb r0, [r7, r0]
	add r6, r4, #0
	add r6, #209
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #0
	bl sub_080534FC
	cmp r0, #0
	ble _08050304
_080502F2:
	ldrb r0, [r4, #0]
	add r0, #1
	strb r0, [r4, #0]
	strb r5, [r4, #1]
	b _08050336
_080502FC:
	.4byte gUnk_03003670
_08050300:
	.4byte 0x107
_08050304:
	mov r0, #0
	ldrsb r0, [r7, r0]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #0
	bl sub_0802E1B8
	add r1, r0, #0
	cmp r1, #0
	bne _08050322
	ldrb r0, [r4, #0]
	add r0, #1
	strb r0, [r4, #0]
	strb r1, [r4, #1]
	b _08050336
_08050322:
	mov r2, #0
	ldrsb r2, [r4, r2]
	add r2, #1
	mov r0, #10
	mov r1, #0
	bl sub_0804F330
	mov r0, r8
	mov r1, r9
	strb r0, [r1, #0]
_08050336:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
