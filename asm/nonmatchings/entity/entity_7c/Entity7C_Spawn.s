	thumb_func_start Entity7C_Spawn
Entity7C_Spawn:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	add r4, r0, #0
	mov r0, #124
	bl sub_08025064
	cmp r0, #0
	beq _08001DE4
	mov r0, #124
	add r1, r4, #0
	mov r2, #3
	bl sub_08024654
	add r6, r0, #0
	cmp r6, #0
	bne _08001DE8
_08001DE4:
	mov r0, #0
	b _08001EEE
_08001DE8:
	ldr r0, _08001EF8
	str r0, [r6, #60]
	ldr r0, _08001EFC
	str r0, [r6, #64]
	ldr r0, [r6, #52]
	mov r1, #4
	bl sub_080346A0
	add r0, r6, #0
	mov r1, #24
	mov r2, #24
	bl sub_080410D0
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r6, #48]
	ldr r7, _08001F00
	mov r4, #0
	str r4, [sp, #4]
	ldr r0, _08001F04
	add r1, sp, #4
	str r1, [r0, #0]
	str r7, [r0, #4]
	ldr r1, _08001F08
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	add r1, r6, #0
	add r1, #68
	str r4, [r6, #68]
	mov r0, #192
	lsl r0, r0, #4
	strh r0, [r1, #12]
	str r6, [r7, #32]
	add r0, r6, #0
	bl sub_08002764
	mov r5, #1
	str r0, [r7, #36]
	bl sub_08002E90
	str r0, [r7, #40]
	bl sub_08002D28
	str r0, [r7, #44]
	bl sub_08002FF8
	str r0, [r7, #48]
	mov r0, #5
	str r0, [r7, #28]
	add r0, r6, #0
	bl sub_08003CBC
	str r0, [r7, #64]
	add r0, r6, #0
	bl sub_08003EDC
	str r0, [r7, #68]
	ldr r0, [r6, #4]
	str r0, [r7, #8]
	ldr r0, [r6, #8]
	str r0, [r7, #12]
	ldr r0, [r6, #12]
	str r0, [r7, #16]
	strh r4, [r7, #22]
	strh r4, [r7, #24]
	add r0, r6, #0
	mov r1, #0
	bl sub_08001D74
	strb r5, [r6, #2]
	mov r0, #32
	str r0, [sp, #0]
	add r0, r6, #0
	mov r1, #64
	mov r2, #16
	mov r3, #32
	bl sub_08024D20
	ldrb r1, [r6, #1]
	mov r0, #0
	bl sub_0804E2B4
	ldr r2, [r6, #56]
	ldrh r1, [r0, #22]
	strh r1, [r2, #2]
	ldr r1, [r6, #56]
	ldrh r0, [r0, #22]
	strh r0, [r1, #0]
	bl sub_08025044
	cmp r0, #0
	beq _08001EAC
	add r0, r6, #0
	mov r1, #120
	bl sub_08024164
_08001EAC:
	add r0, r6, #0
	mov r1, #0
	bl sub_08024FF0
	mov r0, #187
	lsl r0, r0, #2
	add r4, r7, r0
	add r0, r4, #0
	mov r1, #124
	bl sub_08034CB0
	add r0, r4, #0
	bl sub_080346BC
	add r0, r4, #0
	mov r1, #0
	mov r2, #12
	bl sub_080347BC
	add r5, r7, #0
	add r5, #76
	mov r1, #166
	lsl r1, r1, #2
	add r4, r7, r1
_08001EDC:
	add r0, r5, #0
	bl sub_08052FE0
	add r5, #84
	cmp r5, r4
	ble _08001EDC
	bl sub_08024034
	add r0, r6, #0
_08001EEE:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08001EF8:
	.4byte sub_08001CB0
_08001EFC:
	.4byte sub_08001D2C
_08001F00:
	.4byte gUnk_020316C0
_08001F04:
	.4byte 0x40000D4
_08001F08:
	.4byte 0x850000C2
