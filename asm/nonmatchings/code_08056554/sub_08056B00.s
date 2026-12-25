	thumb_func_start sub_08056B00
sub_08056B00:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	str r0, [sp, #0]
	str r1, [sp, #4]
	str r2, [sp, #8]
	bl m4aMPlayAllStop
	bl m4aSoundVSyncOff
	ldr r4, _08056C2C
	add r0, r4, #0
	bl sub_080568F0
	add r5, r4, #0
	add r0, r5, #0
	bl sub_0805454C
	add r7, r0, #0
	asr r0, r7, #1
	lsl r0, r0, #1
	add r5, r0, r5
	add r0, r5, #0
	bl sub_08028248
	add r7, r0, #0
	asr r0, r7, #1
	lsl r0, r0, #1
	add r5, r5, r0
	add r0, r5, #0
	bl sub_08056594
	add r7, r0, #0
	asr r0, r7, #1
	lsl r0, r0, #1
	add r5, r5, r0
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08056520
	mov r7, #0
_08056B58:
	mov r4, #0
	ldr r0, _08056C2C
	mov r9, r0
	ldr r1, [sp, #8]
	lsl r6, r1, #12
	ldr r3, [sp, #4]
	add r3, #1
	ldr r2, [sp, #4]
	add r2, #2
	str r2, [sp, #16]
	ldr r5, [sp, #4]
	add r5, #3
	mov r12, r5
	ldr r0, _08056C30
	mov r8, r0
	ldr r2, [sp, #4]
	orr r2, r6
	ldr r1, _08056C34
	mov r10, r1
	orr r3, r6
_08056B80:
	lsl r1, r4, #1
	mov r5, r8
	add r0, r1, r5
	strh r2, [r0, #0]
	add r1, r10
	strh r3, [r1, #0]
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #19
	bls _08056B80
	mov r5, r9
	mov r4, #0
	mov r0, #203
	lsl r0, r0, #1
	mov r10, r0
	mov r9, r6
	mov r8, r9
	mov r1, r12
	mov r2, r8
	orr r1, r2
	mov r8, r1
	ldr r3, [sp, #0]
	mov r0, r10
	mul r0, r3
	add r0, #4
	str r0, [sp, #12]
_08056BB6:
	ldr r1, [sp, #12]
	add r0, r4, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	add r1, r5, #0
	bl EEPROMWrite
	lsl r0, r0, #16
	lsr r6, r0, #16
	lsl r0, r4, #2
	add r0, r0, r4
	lsl r0, r0, #2
	mov r1, r10
	bl __divsi3
	lsl r0, r0, #1
	ldr r3, _08056C30
	add r2, r0, r3
	ldr r1, [sp, #16]
	mov r3, r9
	orr r1, r3
	strh r1, [r2, #0]
	ldr r1, _08056C34
	add r0, r0, r1
	mov r2, r8
	strh r2, [r0, #0]
	cmp r6, #0
	bne _08056C3C
	add r5, #8
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r1, _08056C38
	cmp r4, r1
	bls _08056BB6
	ldr r5, _08056C2C
	mov r4, #0
	mov r0, #203
	lsl r0, r0, #1
	ldr r3, [sp, #0]
	mul r0, r3
	add r6, r0, #4
	mov r8, r1
_08056C0C:
	add r0, r4, r6
	lsl r0, r0, #16
	lsr r0, r0, #16
	add r1, r5, #0
	bl EEPROMCompare
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056C3C
	add r5, #8
	add r0, r4, #1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, r8
	bls _08056C0C
	b _08056C48
_08056C2C:
	.4byte gUnk_02031BC0
_08056C30:
	.4byte 0x60039CA
_08056C34:
	.4byte 0x6003A0A
_08056C38:
	.4byte 0x195
_08056C3C:
	add r7, #1
	cmp r7, #15
	ble _08056B58
	mov r0, #0
	bl exit
_08056C48:
	bl m4aSoundVSyncOn
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
