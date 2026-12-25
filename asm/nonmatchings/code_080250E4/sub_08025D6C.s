	thumb_func_start sub_08025D6C
sub_08025D6C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	add r6, r0, #0
	add r5, r1, #0
	mov r9, r2
	mov r8, r3
	ldr r0, [sp, #40]
	ldr r7, [sp, #44]
	cmp r0, #5
	bhi _08025D8C
	lsl r0, r0, #14
	add r4, r0, r7
	b _08025D90
_08025D8C:
	mov r4, #1
	neg r4, r4
_08025D90:
	ldrh r1, [r6, #0]
	ldr r0, _08025DA4
	cmp r1, r0
	beq _08025DA8
	add r0, r6, #0
	add r1, r5, #0
	bl sub_0804E428
	b _08025DAA
	.align 2, 0
_08025DA4:
	.4byte 0x5443
_08025DA8:
	add r5, r6, #0
_08025DAA:
	mov r0, #1
	neg r0, r0
	cmp r4, r0
	beq _08025DC0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #1
	bl sub_0804E594
	add r6, r0, #0
	b _08025DC2
_08025DC0:
	mov r6, #0
_08025DC2:
	ldr r0, [sp, #48]
	cmp r0, #0
	beq _08025DF6
	mov r1, r8
	lsl r0, r1, #6
	mov r2, r9
	lsl r1, r2, #1
	add r0, r0, r1
	ldr r1, [sp, #48]
	add r4, r1, r0
	ldrb r0, [r5, #6]
	cmp r0, #4
	bne _08025DEA
	lsr r1, r7, #5
	add r0, r5, #0
	ldr r2, [sp, #36]
	add r3, r4, #0
	bl sub_0804E8D4
	b _08025DF6
_08025DEA:
	lsr r1, r7, #6
	add r0, r5, #0
	ldr r2, [sp, #36]
	add r3, r4, #0
	bl sub_0804E8D4
_08025DF6:
	ldr r2, [sp, #52]
	cmp r2, #0
	beq _08025E24
	ldr r4, _08025E20
	add r0, r5, #0
	bl sub_0804E58C
	str r0, [r4, #0]
	ldr r0, [sp, #52]
	str r0, [r4, #4]
	add r0, r5, #0
	bl sub_0804E574
	lsl r0, r0, #3
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #8]
	b _08025E38
	.align 2, 0
_08025E20:
	.4byte 0x40000D4
_08025E24:
	ldr r1, [sp, #52]
	str r1, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	add r0, r5, #0
	ldr r1, [sp, #36]
	mov r2, #0
	mov r3, #1
	bl sub_0804E9AC
_08025E38:
	add r0, r6, #0
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
