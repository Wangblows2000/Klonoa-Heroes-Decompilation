	thumb_func_start sub_08023B64
sub_08023B64:
	push {r4, lr}
	add r4, r0, #0
	ldr r2, _08023B7C
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08023B80
	ldrb r0, [r4, #9]
	add r0, #1
	b _08023BAE
	.align 2, 0
_08023B7C:
	.4byte gUnk_03005F60
_08023B80:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08023B90
	ldrb r0, [r4, #9]
	sub r0, #1
	b _08023BAE
_08023B90:
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08023BA0
	ldrb r0, [r4, #9]
	sub r0, #6
	b _08023BAE
_08023BA0:
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08023BB0
	ldrb r0, [r4, #9]
	add r0, #6
_08023BAE:
	strb r0, [r4, #9]
_08023BB0:
	ldrh r1, [r2, #10]
	mov r0, #10
	and r0, r1
	cmp r0, #0
	beq _08023BCC
	ldrb r0, [r4, #8]
	add r0, #4
	strb r0, [r4, #8]
	ldr r0, _08023BC8
	bl m4aSongNumStart
	b _08023BE2
_08023BC8:
	.4byte 0x26F
_08023BCC:
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08023BE2
	ldrb r0, [r4, #8]
	add r0, #1
	strb r0, [r4, #8]
	mov r0, #121
	bl m4aSongNumStart
_08023BE2:
	mov r0, #9
	ldrsb r0, [r4, r0]
	ldr r1, [r4, #56]
	cmp r0, r1
	blt _08023BF0
	sub r0, r1, #1
	strb r0, [r4, #9]
_08023BF0:
	mov r0, #9
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _08023BFC
	mov r0, #0
	strb r0, [r4, #9]
_08023BFC:
	mov r1, #12
	ldrsb r1, [r4, r1]
	mov r0, #9
	ldrsb r0, [r4, r0]
	cmp r1, r0
	beq _08023C0E
	mov r0, #120
	bl m4aSongNumStart
_08023C0E:
	mov r1, #9
	ldrsb r1, [r4, r1]
	mov r2, #10
	ldrsb r2, [r4, r2]
	add r0, r4, #0
	bl sub_080232B8
	strb r0, [r4, #10]
	mov r1, #9
	ldrsb r1, [r4, r1]
	mov r2, #10
	ldrsb r2, [r4, r2]
	add r0, r4, #0
	bl sub_08023448
	add r0, r4, #0
	mov r1, #240
	mov r2, #8
	bl sub_080238A0
	add r0, r4, #0
	bl sub_080236A8
	add r0, r4, #0
	bl sub_08023724
	ldrb r0, [r4, #9]
	strb r0, [r4, #12]
	pop {r4}
	pop {r0}
	bx r0
