	thumb_func_start sub_08056CB8
sub_08056CB8:
	push {r4, r5, r6, r7, lr}
	mov r6, #0
	bl m4aMPlayAllStop
	bl m4aSoundVSyncOff
	ldr r0, _08056D00
	bl sub_080568F0
_08056CCA:
	mov r4, #0
	ldr r2, _08056D04
	ldr r0, [r2, #0]
	ldr r1, _08056D00
	add r7, r2, #0
	ldrh r0, [r0, #4]
	cmp r4, r0
	bcs _08056CF6
	ldr r5, _08056D08
	ldr r0, _08056D0C
	add r3, r0, #0
_08056CE0:
	lsr r0, r4, #6
	lsl r0, r0, #1
	add r0, r0, r5
	strh r3, [r0, #0]
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, [r2, #0]
	ldrh r0, [r0, #4]
	cmp r4, r0
	bcc _08056CE0
_08056CF6:
	add r5, r1, #0
	mov r4, #0
	ldr r0, [r7, #0]
	b _08056D42
	.align 2, 0
_08056D00:
	.4byte gUnk_020316C0
_08056D04:
	.4byte gEEPROMConfig
_08056D08:
	.4byte 0x6003300
_08056D0C:
	.4byte 0x129
_08056D10:
	add r0, r4, #0
	add r1, r5, #0
	bl EEPROMWrite
	lsl r0, r0, #16
	lsr r2, r0, #16
	mov r0, #63
	and r0, r4
	cmp r0, #0
	bne _08056D32
	lsr r0, r4, #6
	lsl r0, r0, #1
	ldr r1, _08056D78
	add r0, r0, r1
	ldr r3, _08056D7C
	add r1, r3, #0
	strh r1, [r0, #0]
_08056D32:
	cmp r2, #0
	bne _08056D88
	add r5, #8
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, _08056D80
	ldr r0, [r0, #0]
_08056D42:
	ldrh r0, [r0, #4]
	cmp r4, r0
	bcc _08056D10
	ldr r5, _08056D84
	mov r4, #0
	ldr r0, [r7, #0]
	ldrh r0, [r0, #4]
	cmp r4, r0
	bcs _08056D94
_08056D54:
	add r0, r4, #0
	add r1, r5, #0
	bl EEPROMCompare
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056D88
	add r5, #8
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, _08056D80
	ldr r0, [r0, #0]
	ldrh r0, [r0, #4]
	cmp r4, r0
	bcc _08056D54
	b _08056D94
	.align 2, 0
_08056D78:
	.4byte 0x6003300
_08056D7C:
	.4byte 0x127
_08056D80:
	.4byte gEEPROMConfig
_08056D84:
	.4byte gUnk_020316C0
_08056D88:
	add r6, #1
	cmp r6, #15
	ble _08056CCA
	mov r0, #0
	bl exit
_08056D94:
	mov r4, #0
	add r1, r7, #0
	ldr r0, [r1, #0]
	ldrh r0, [r0, #4]
	cmp r4, r0
	bcs _08056DBA
	ldr r3, _08056DC4
	mov r2, #0
_08056DA4:
	lsr r0, r4, #6
	lsl r0, r0, #1
	add r0, r0, r3
	strh r2, [r0, #0]
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, [r1, #0]
	ldrh r0, [r0, #4]
	cmp r4, r0
	bcc _08056DA4
_08056DBA:
	bl m4aSoundVSyncOn
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08056DC4:
	.4byte 0x6003300
