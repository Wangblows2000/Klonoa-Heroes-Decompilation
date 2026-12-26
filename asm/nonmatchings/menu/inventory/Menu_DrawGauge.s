	thumb_func_start Menu_DrawGauge
Menu_DrawGauge:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r7, r0, #0
	mov r10, r1
	add r5, r2, #0
	mov r8, r3
	ldr r0, [sp, #32]
	mov r9, r0
	ldr r0, [sp, #36]
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r0, #32
	and r0, r4
	lsl r0, r0, #16
	lsr r0, r0, #20
	lsl r0, r0, #16
	lsr r6, r0, #16
	mov r0, #15
	and r4, r0
	cmp r8, r9
	bne _08055DC8
	ldr r0, _08055DB8
	ldr r0, [r0, #0]
	ldr r1, _08055DBC
	add r0, r0, r1
	lsl r2, r6, #1
	ldr r3, _08055DC0
	ldr r1, _08055DC4
	ldrh r1, [r1, #0]
	lsr r1, r1, #5
	add r1, r1, r3
	ldrb r1, [r1, #0]
	add r2, r2, r1
	add r1, r4, #0
	mov r3, #0
	bl Ct_LoadOnePalette
	b _08055DDA
	.align 2, 0
_08055DB8:
	.4byte gUnk_0828FD80
_08055DBC:
	.4byte gUiPack
_08055DC0:
	.4byte gUnk_0825293A
_08055DC4:
	.4byte gUnk_03002F88
_08055DC8:
	ldr r0, _08055E20
	ldr r0, [r0, #0]
	ldr r2, _08055E24
	add r0, r0, r2
	lsl r2, r6, #1
	add r1, r4, #0
	mov r3, #0
	bl Ct_LoadOnePalette
_08055DDA:
	ldr r1, _08055E28
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #160
	bls _08055DEE
	mov r0, #0
	strh r0, [r1, #0]
_08055DEE:
	lsl r0, r7, #1
	add r0, r5, r0
	mov r3, r10
	lsl r1, r3, #6
	add r5, r0, r1
	mov r2, #0
	cmp r2, r8
	bge _08055E42
	mov r1, #161
	lsl r1, r1, #1
	add r0, r6, r1
	lsl r1, r4, #12
	orr r0, r1
	lsl r7, r0, #16
	ldr r3, _08055E2C
	add r0, r6, r3
	orr r0, r1
	lsl r4, r0, #16
	add r3, r5, #0
	add r3, #64
	add r1, r5, #0
_08055E18:
	cmp r2, r9
	bge _08055E30
	lsr r0, r7, #16
	b _08055E32
_08055E20:
	.4byte gUnk_0828FD80
_08055E24:
	.4byte gUiPack
_08055E28:
	.4byte gUnk_03002F88
_08055E2C:
	.4byte 0x143
_08055E30:
	lsr r0, r4, #16
_08055E32:
	strh r0, [r1, #0]
	add r0, #4
	strh r0, [r3, #0]
	add r3, #2
	add r1, #2
	add r2, #1
	cmp r2, r8
	blt _08055E18
_08055E42:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
