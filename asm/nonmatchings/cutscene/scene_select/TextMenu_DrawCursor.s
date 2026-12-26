	thumb_func_start TextMenu_DrawCursor
TextMenu_DrawCursor:
	push {r4, lr}
	sub sp, #8
	add r2, r0, #0
	mov r3, #196
	lsl r3, r3, #2
	add r0, r2, r3
	ldrh r0, [r0, #0]
	cmp r0, #0
	beq _08033FA0
	cmp r0, #0
	blt _08033F5A
	cmp r0, #4
	bgt _08033F5A
	cmp r0, #3
	bge _08033FA0
_08033F5A:
	ldr r0, [r1, #32]
	asr r3, r0, #2
	mov r0, #15
	and r3, r0
	cmp r3, #7
	ble _08033F6A
	mov r0, #16
	sub r3, r0, r3
_08033F6A:
	asr r3, r3, #1
	add r4, r3, #0
	add r4, #17
	cmp r3, #2
	ble _08033F78
	mov r3, #2
	b _08033F82
_08033F78:
	cmp r3, #1
	ble _08033F80
	mov r3, #1
	b _08033F82
_08033F80:
	mov r3, #0
_08033F82:
	ldr r1, _08033FA8
	add r0, r2, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #4
	add r0, #110
	sub r3, r0, r3
	mov r0, #176
	lsl r0, r0, #2
	mov r1, #0
	str r1, [sp, #0]
	str r1, [sp, #4]
	mov r1, #12
	add r2, r4, #0
	bl Oam_AddPriority
_08033FA0:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
_08033FA8:
	.4byte 0x31A
