	thumb_func_start sub_0805082C
sub_0805082C:
	push {r4, r5, r6, r7, lr}
	ldr r1, _08050860
	ldr r0, _08050864
	add r2, r1, r0
	mov r0, #0
	strb r0, [r2, #0]
	add r0, r1, #0
	add r0, #213
	ldrb r3, [r0, #0]
	add r2, r1, #0
	cmp r3, #6
	ble _08050846
	b _08050A14
_08050846:
	cmp r3, #2
	bge _0805084C
	b _08050A14
_0805084C:
	add r0, r2, #0
	add r0, #210
	ldrh r0, [r0, #0]
	cmp r0, #0
	bne _08050868
	mov r5, #1
	bl sub_08054120
	b _08050996
	.align 2, 0
_08050860:
	.4byte gUnk_03003670
_08050864:
	.4byte 0x107
_08050868:
	add r0, r3, #0
	cmp r0, #2
	bne _08050934
	mov r5, #2
	add r0, r2, #0
	add r0, #204
	ldrb r0, [r0, #0]
	sub r0, #1
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #6
	bls _08050882
	b _08050996
_08050882:
	lsl r0, r0, #2
	ldr r1, _0805088C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0805088C:
	.4byte _08050890
_08050890:
	.4byte _080508AC
	.4byte _080508AC
	.4byte _080508F8
	.4byte _080508AC
	.4byte _080508BC
	.4byte _080508AC
	.4byte _080508CC
_080508AC:
	ldr r0, _080508B4
	ldr r2, _080508B8
	add r1, r0, r2
	b _0805096A
_080508B4:
	.4byte gUnk_03003670
_080508B8:
	.4byte 0x11F
_080508BC:
	ldr r0, _080508C4
	ldr r2, _080508C8
	add r1, r0, r2
	b _0805098A
_080508C4:
	.4byte gUnk_03003670
_080508C8:
	.4byte 0x11F
_080508CC:
	ldr r1, _080508E4
	add r0, r1, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _080508EC
	ldr r0, _080508E8
	add r1, r1, r0
	b _0805098A
	.align 2, 0
_080508E4:
	.4byte gUnk_03003670
_080508E8:
	.4byte 0x11F
_080508EC:
	ldr r2, _080508F4
	add r1, r1, r2
	b _0805096A
	.align 2, 0
_080508F4:
	.4byte 0x11F
_080508F8:
	ldr r1, _08050910
	add r0, r1, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #5
	bne _08050918
	ldr r0, _08050914
	add r1, r1, r0
	b _0805096A
	.align 2, 0
_08050910:
	.4byte gUnk_03003670
_08050914:
	.4byte 0x11F
_08050918:
	cmp r0, #4
	bne _08050928
	ldr r2, _08050924
	add r1, r1, r2
	b _0805098A
	.align 2, 0
_08050924:
	.4byte 0x11F
_08050928:
	ldr r0, _08050930
	add r1, r1, r0
	b _0805096A
	.align 2, 0
_08050930:
	.4byte 0x11F
_08050934:
	cmp r0, #3
	bne _0805094A
	mov r5, #3
_0805093A:
	add r0, r2, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #5
	beq _08050986
	b _08050974
_0805094A:
	cmp r0, #4
	bne _08050952
	mov r5, #4
	b _0805093A
_08050952:
	cmp r0, #5
	bne _08050994
	mov r5, #5
	add r0, r2, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #5
	bne _08050974
	ldr r0, _08050970
	add r1, r2, r0
_0805096A:
	mov r0, #2
	strb r0, [r1, #0]
	b _08050996
_08050970:
	.4byte 0x11F
_08050974:
	cmp r0, #7
	bne _08050996
	add r0, r2, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _08050996
_08050986:
	ldr r0, _08050990
	add r1, r2, r0
_0805098A:
	mov r0, #255
	strb r0, [r1, #0]
	b _08050996
_08050990:
	.4byte 0x11F
_08050994:
	mov r5, #2
_08050996:
	ldr r4, _080509BC
	add r7, r4, #0
	add r7, #204
	mov r0, #0
	ldrsb r0, [r7, r0]
	add r6, r4, #0
	add r6, #205
	mov r1, #0
	ldrsb r1, [r6, r1]
	add r2, r5, #0
	bl sub_080534FC
	cmp r0, #0
	ble _080509C0
	ldrb r0, [r4, #0]
	add r0, #1
	mov r1, #0
	b _080509E8
	.align 2, 0
_080509BC:
	.4byte gUnk_03003670
_080509C0:
	ldr r1, _080509F0
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #2
	bne _080509D0
	ldr r0, _080509F4
	bl sub_0804EE18
_080509D0:
	mov r0, #0
	ldrsb r0, [r7, r0]
	mov r1, #0
	ldrsb r1, [r6, r1]
	add r2, r5, #0
	bl sub_0802E1B8
	add r1, r0, #0
	cmp r1, #0
	bne _080509F8
	ldrb r0, [r4, #0]
	add r0, #1
_080509E8:
	strb r0, [r4, #0]
	strb r1, [r4, #1]
	b _08050A1E
	.align 2, 0
_080509F0:
	.4byte 0x11F
_080509F4:
	.4byte 0x2A6
_080509F8:
	mov r2, #0
	ldrsb r2, [r4, r2]
	add r2, #1
	mov r0, #10
	add r1, r5, #0
	bl sub_0804F330
	ldr r2, _08050A10
	add r1, r4, r2
	mov r0, #1
	strb r0, [r1, #0]
	b _08050A1E
_08050A10:
	.4byte 0x107
_08050A14:
	ldrb r0, [r2, #0]
	add r0, #1
	mov r1, #0
	strb r0, [r2, #0]
	strb r1, [r2, #1]
_08050A1E:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
