	thumb_func_start sub_08053F1C
sub_08053F1C:
	push {lr}
	add r1, r0, #0
	ldr r0, _08053F44
	cmp r1, r0
	bne _08053F28
	b _0805407E
_08053F28:
	cmp r1, r0
	bhi _08053F7C
	ldr r0, _08053F48
	cmp r1, r0
	beq _08053FF8
	cmp r1, r0
	bhi _08053F54
	ldr r0, _08053F4C
	cmp r1, r0
	beq _08053FD8
	ldr r0, _08053F50
	cmp r1, r0
	beq _08053FE2
	b _0805410C
_08053F44:
	.4byte 0x4020000
_08053F48:
	.4byte 0x3010000
_08053F4C:
	.4byte 0x1050000
_08053F50:
	.4byte gUnk_02030000
_08053F54:
	mov r0, #193
	lsl r0, r0, #18
	cmp r1, r0
	beq _08054048
	cmp r1, r0
	bhi _08053F6C
	ldr r0, _08053F68
	cmp r1, r0
	beq _08054020
	b _0805410C
_08053F68:
	.4byte 0x3020000
_08053F6C:
	ldr r0, _08053F78
	cmp r1, r0
	bne _08053F74
	b _08054074
_08053F74:
	b _0805410C
	.align 2, 0
_08053F78:
	.4byte 0x4010000
_08053F7C:
	ldr r0, _08053F9C
	cmp r1, r0
	bne _08053F84
	b _080540B4
_08053F84:
	cmp r1, r0
	bhi _08053FA8
	ldr r0, _08053FA0
	cmp r1, r0
	bne _08053F90
	b _08054094
_08053F90:
	ldr r0, _08053FA4
	cmp r1, r0
	bne _08053F98
	b _0805409E
_08053F98:
	b _0805410C
	.align 2, 0
_08053F9C:
	.4byte 0x5030000
_08053FA0:
	.4byte 0x5010000
_08053FA4:
	.4byte 0x5020000
_08053FA8:
	ldr r0, _08053FC0
	cmp r1, r0
	bne _08053FB0
	b _080540E8
_08053FB0:
	cmp r1, r0
	bhi _08053FC8
	ldr r0, _08053FC4
	cmp r1, r0
	bne _08053FBC
	b _080540C8
_08053FBC:
	b _0805410C
	.align 2, 0
_08053FC0:
	.4byte 0x7010000
_08053FC4:
	.4byte 0x6030000
_08053FC8:
	ldr r0, _08053FD4
	cmp r1, r0
	bne _08053FD0
	b _08054108
_08053FD0:
	b _0805410C
	.align 2, 0
_08053FD4:
	.4byte 0x11010000
_08053FD8:
	mov r0, #0
	mov r1, #1
	bl sub_08053444
	b _0805410C
_08053FE2:
	mov r0, #1
	mov r1, #1
	bl sub_08053444
	ldr r0, _08053FF4
	bl sub_08055668
	b _0805410C
	.align 2, 0
_08053FF4:
	.4byte gUnk_0806A7CC
_08053FF8:
	bl sub_08053CEC
	mov r0, #0
	bl sub_08053410
	mov r0, #1
	bl sub_080533FC
	bl sub_08053CD8
	mov r0, #1
	bl sub_08053410
	mov r0, #2
	bl sub_08053410
	mov r0, #0
	bl sub_080533FC
	b _0805410C
_08054020:
	bl sub_08053CEC
	mov r0, #1
	bl sub_08053410
	mov r0, #0
	bl sub_080533FC
	bl sub_08053CD8
	mov r0, #0
	bl sub_08053410
	mov r0, #2
	bl sub_08053410
	mov r0, #1
	bl sub_080533FC
	b _0805410C
_08054048:
	mov r0, #0
	bl sub_080533FC
	mov r0, #1
	bl sub_08053410
	mov r0, #2
	bl sub_08053410
	ldr r0, _08054070
	mov r1, #172
	lsl r1, r1, #1
	add r0, r0, r1
	mov r1, #0
	str r1, [r0, #0]
	mov r0, #0
	bl sub_08058DA0
	b _0805410C
	.align 2, 0
_08054070:
	.4byte gUnk_03003670
_08054074:
	mov r0, #0
	mov r1, #1
	bl sub_080533B4
	b _0805410C
_0805407E:
	mov r0, #2
	mov r1, #1
	bl sub_08053444
	ldr r0, _08054090
	bl sub_08055668
	b _0805410C
	.align 2, 0
_08054090:
	.4byte gUnk_0806A7D4
_08054094:
	mov r0, #0
	mov r1, #2
	bl sub_08053444
	b _0805410C
_0805409E:
	mov r0, #1
	mov r1, #2
	bl sub_08053444
	ldr r0, _080540B0
	bl sub_08055668
	b _0805410C
	.align 2, 0
_080540B0:
	.4byte gUnk_0806A7DC
_080540B4:
	mov r0, #2
	mov r1, #2
	bl sub_08053444
	ldr r0, _080540C4
	bl sub_08055668
	b _0805410C
_080540C4:
	.4byte gUnk_0806A7E4
_080540C8:
	mov r0, #1
	mov r1, #3
	bl sub_080533B4
	mov r0, #0
	bl sub_08053410
	mov r0, #1
	bl sub_080533FC
	mov r0, #2
	bl sub_080533FC
	bl sub_08053D08
	b _0805410C
_080540E8:
	bl sub_08053CEC
	mov r0, #0
	bl sub_080533FC
	mov r0, #1
	bl sub_080533FC
	mov r0, #2
	bl sub_080533FC
	mov r0, #0
	mov r1, #3
	bl sub_080533B4
	b _0805410C
_08054108:
	bl sub_0805447C
_0805410C:
	pop {r0}
	bx r0
