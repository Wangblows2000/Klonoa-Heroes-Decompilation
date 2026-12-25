	thumb_func_start sub_08043144
sub_08043144:
	push {r4, r5, lr}
	sub sp, #4
	add r5, r0, #0
	ldr r0, [r5, #56]
	ldr r2, [r0, #36]
	ldr r0, [r0, #52]
	mov r1, #2
	and r0, r1
	cmp r0, #0
	bne _0804315E
	cmp r2, #1
	bne _08043162
	mov r2, #2
_0804315E:
	cmp r2, #1
	beq _080431B4
_08043162:
	cmp r2, #1
	ble _0804316A
	cmp r2, #2
	beq _08043220
_0804316A:
	bl sub_08053AE8
	bl sub_0805628C
	bl sub_08028238
	bl sub_0803FBC8
	ldr r3, _080431AC
	add r1, r3, #0
	add r1, #208
	mov r2, #0
	mov r0, #1
	strb r0, [r1, #0]
	add r1, #1
	strb r0, [r1, #0]
	add r1, #1
	strb r0, [r1, #0]
	ldr r1, _080431B0
	add r0, r3, r1
	strb r2, [r0, #0]
	mov r1, #1
	add r0, r3, #0
	add r0, #204
	strb r1, [r0, #0]
	add r0, #1
	strb r1, [r0, #0]
	add r0, #1
	strb r1, [r0, #0]
	bl sub_0804F040
	b _08043230
	.align 2, 0
_080431AC:
	.4byte gUnk_03003670
_080431B0:
	.4byte 0x105
_080431B4:
	bl sub_08056DC8
	cmp r0, #0
	bne _080431C2
	bl sub_0804F0E4
	b _08043236
_080431C2:
	ldr r3, _080431D8
	add r2, r3, #0
	add r2, #208
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	bne _080431DC
	bl sub_0804F040
	b _08043230
	.align 2, 0
_080431D8:
	.4byte gUnk_03003670
_080431DC:
	cmp r0, #20
	bne _080431F0
	mov r1, #10
	strb r1, [r2, #0]
	add r0, r3, #0
	add r0, #204
	strb r1, [r0, #0]
	bl sub_0804F010
	b _08043230
_080431F0:
	mov r0, #0
	ldrsb r0, [r2, r0]
	add r1, r3, #0
	add r1, #209
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r2, r3, #0
	add r2, #210
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	add r3, #211
	ldrb r3, [r3, #0]
	lsl r3, r3, #24
	asr r3, r3, #24
	mov r4, #0
	str r4, [sp, #0]
	bl sub_0804EF94
	mov r0, #21
	bl m4aSongNumStart
	b _08043230
_08043220:
	ldr r0, _08043240
	mov r2, #0
	mov r1, #20
	strb r1, [r0, #0]
	strb r2, [r0, #1]
	mov r0, #21
	bl m4aSongNumStart
_08043230:
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_08043236:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08043240:
	.4byte gUnk_03003670
