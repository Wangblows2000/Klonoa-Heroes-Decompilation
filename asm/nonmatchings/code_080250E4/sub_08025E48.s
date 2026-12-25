	thumb_func_start sub_08025E48
sub_08025E48:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	add r5, r0, #0
	add r6, r1, #0
	mov r9, r2
	mov r8, r3
	ldr r0, [sp, #40]
	ldr r7, [sp, #52]
	cmp r0, #5
	bhi _08025E6A
	lsl r0, r0, #14
	ldr r1, [sp, #44]
	add r4, r0, r1
	b _08025E6E
_08025E6A:
	mov r4, #1
	neg r4, r4
_08025E6E:
	ldrh r1, [r5, #0]
	ldr r0, _08025E80
	cmp r1, r0
	beq _08025E84
	add r0, r5, #0
	add r1, r6, #0
	bl sub_0804E428
	b _08025E86
_08025E80:
	.4byte 0x5443
_08025E84:
	add r6, r5, #0
_08025E86:
	mov r0, #1
	neg r0, r0
	cmp r4, r0
	beq _08025E9A
	add r0, r6, #0
	add r1, r4, #0
	bl sub_08025D54
	add r5, r0, #0
	b _08025E9C
_08025E9A:
	mov r5, #0
_08025E9C:
	ldr r2, [sp, #48]
	cmp r2, #0
	beq _08025EBC
	mov r1, r8
	lsl r0, r1, #6
	add r0, r2, r0
	mov r2, r9
	lsl r1, r2, #1
	add r4, r0, r1
	ldr r0, [sp, #44]
	lsr r1, r0, #5
	add r0, r6, #0
	ldr r2, [sp, #36]
	add r3, r4, #0
	bl sub_0804E8D4
_08025EBC:
	cmp r7, #0
	beq _08025EDC
	ldr r4, _08025ED4
	add r0, r6, #0
	bl sub_0804E58C
	str r0, [r4, #0]
	str r7, [r4, #4]
	ldr r0, _08025ED8
	str r0, [r4, #8]
	ldr r0, [r4, #8]
	b _08025EEE
_08025ED4:
	.4byte 0x40000D4
_08025ED8:
	.4byte 0x84000008
_08025EDC:
	str r7, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	add r0, r6, #0
	ldr r1, [sp, #36]
	mov r2, #0
	mov r3, #1
	bl sub_0804E9AC
_08025EEE:
	add r0, r5, #0
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
