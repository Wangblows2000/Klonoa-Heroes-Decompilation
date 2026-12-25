	thumb_func_start sub_08056DC8
sub_08056DC8:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	bl m4aMPlayAllStop
	bl m4aSoundVSyncOff
	ldr r4, _08056DEC
	add r0, r4, #0
	bl sub_080568F0
	add r7, r4, #0
	mov r4, #0
_08056DE6:
	mov r6, #0
	add r5, r4, #1
	b _08056DF2
_08056DEC:
	.4byte gUnk_020316C0
_08056DF0:
	add r6, #1
_08056DF2:
	cmp r6, #15
	bgt _08056E06
	lsl r0, r5, #16
	lsr r0, r0, #16
	add r1, r7, #0
	bl EEPROMRead
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056DF0
_08056E06:
	lsl r0, r4, #2
	add r0, sp
	ldr r1, [r7, #0]
	str r1, [r0, #0]
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #1
	bls _08056DE6
	mov r1, #0
	mov r4, #0
	mov r2, sp
_08056E1E:
	lsl r0, r4, #2
	add r0, r0, r2
	ldr r0, [r0, #0]
	cmp r0, r1
	bls _08056E2A
	add r1, r0, #0
_08056E2A:
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #1
	bls _08056E1E
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	bne _08056E56
	mov r4, #0
	mov r2, sp
_08056E40:
	lsl r0, r4, #2
	add r0, r0, r2
	ldr r0, [r0, #0]
	cmp r0, #0
	bne _08056E4C
	mov r1, #0
_08056E4C:
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #1
	bls _08056E40
_08056E56:
	add r0, r1, #0
	mov r1, #2
	bl DivRem
	mov r9, r0
_08056E60:
	ldr r7, _08056E94
	mov r4, #0
	mov r0, #203
	lsl r0, r0, #1
	mov r1, r9
	mul r1, r0
	add r0, r1, #0
	add r5, r0, #4
	ldr r0, _08056E98
	mov r8, r0
_08056E74:
	add r0, r4, r5
	lsl r0, r0, #16
	lsr r0, r0, #16
	add r1, r7, #0
	bl EEPROMRead
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056E9C
	add r7, #8
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, r8
	bls _08056E74
	b _08056EA8
_08056E94:
	.4byte gUnk_020316C0
_08056E98:
	.4byte 0x195
_08056E9C:
	add r6, #1
	cmp r6, #15
	ble _08056E60
	mov r0, #0
	bl exit
_08056EA8:
	ldr r7, _08056EF4
	add r0, r7, #0
	bl sub_08054804
	add r6, r0, #0
	asr r0, r6, #1
	lsl r0, r0, #1
	add r7, r0, r7
	add r0, r7, #0
	bl sub_08028260
	add r6, r0, #0
	asr r0, r6, #1
	lsl r0, r0, #1
	add r7, r7, r0
	add r0, r7, #0
	bl sub_0805671C
	add r6, r0, #0
	asr r0, r6, #1
	lsl r0, r0, #1
	add r7, r7, r0
	ldr r0, _08056EF4
	add r1, r7, #0
	bl sub_08056554
	lsl r0, r0, #16
	lsr r4, r0, #16
	bl m4aSoundVSyncOn
	add r0, r4, #0
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08056EF4:
	.4byte gUnk_020316C0
