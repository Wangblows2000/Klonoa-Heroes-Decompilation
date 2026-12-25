	thumb_func_start Entity3A_State1_Sub2
Entity3A_State1_Sub2:
	push {r4, r5, r6, lr}
	sub sp, #24
	add r5, r0, #0
	add r6, r1, #0
	ldr r1, _08019E0C
	mov r0, sp
	mov r2, #24
	bl memcpy
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #14
	bl sub_080347BC
	add r0, r6, #0
	bl sub_08019CA8
	add r4, r0, #0
	cmp r4, #3
	ble _08019E10
	mov r1, #6
	ldrsh r0, [r6, r1]
	mov r4, #1
	cmp r0, #0
	ble _08019E1A
	mov r4, #2
	b _08019E1A
	.align 2, 0
_08019E0C:
	.4byte gUnk_08068360
_08019E10:
	cmp r4, #0
	ble _08019E18
	mov r4, #1
	b _08019E1A
_08019E18:
	mov r4, #0
_08019E1A:
	bl sub_08054DF8
	mov r1, #7
	and r1, r0
	lsl r0, r4, #3
	add r1, r1, r0
	mov r2, sp
	add r0, r2, r1
	ldrb r0, [r0, #0]
	cmp r0, #4
	bhi _08019E54
	lsl r0, r0, #2
	ldr r1, _08019E3C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08019E3C:
	.4byte _08019E40
_08019E40:
	.4byte _08019E54
	.4byte _08019E58
	.4byte _08019E5C
	.4byte _08019E60
	.4byte _08019E64
_08019E54:
	mov r0, #3
	b _08019E66
_08019E58:
	mov r0, #5
	b _08019E66
_08019E5C:
	mov r0, #8
	b _08019E66
_08019E60:
	mov r0, #12
	b _08019E66
_08019E64:
	mov r0, #17
_08019E66:
	strb r0, [r5, #3]
	add sp, #24
	pop {r4, r5, r6}
	pop {r0}
	bx r0
